//
// Created by suby on 8/3/25.
//

#include "tutleBotCtl.h"

/**
  * @brief turtlebot controller class constructor
  * @param none
  * @return turtlebot class object
  **/
turtleBotCtl::turtleBotCtl() : rclcpp::Node("turtleBotCtl") {
  this->velocityTopicName = "velocity";
  //this->velocitySub = this->create_subscription(this->velocityTopicName, 1,
  //                   std::bind(&turtleBotCtl::velocityCallback, this, std::placeholders::_1));
  this->velocitySub = this->create_subscription(this->velocityTopicName,1,
                     [this](const geometry_msgs::msg::Twist::ConstPtr& msg) {
                      this->velocityCallback(msg);
                      }

}



/**
  * @brief tutlebot velocity callback. Stores velocity.
  * @param none
  * @return none
  **/
void turtleBotCtl::velocityCallback(const geometry_msgs::msg::Twist::ConstPtr& msg) {
  float velocity_x = msg->twist.linear.x;
  float velocity_y = msg->twist.linear.y;
  float velocity_z = msg->twist.linear.z;
  currentVelocity.push_back(velocity_x);
  currentVelocity.push_back(velocity_y);
  currentVelocity.push_back(velocity_z);
  RCLCPP_INFO(this->get_logger(), "velocity x: %f", velocity_x);
  RCLCPP_INFO(this->get_logger(), "velocity y: %f", velocity_y);
  RCLCPP_INFO(this->get_logger(), "velocity z:  %f", velocity_z);
  return;
}

}
