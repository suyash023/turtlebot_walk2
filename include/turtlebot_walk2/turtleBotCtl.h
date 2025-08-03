//
// Created by suby on 8/3/25.
//

#ifndef TURTLEBOTCTL_H
#define TURTLEBOTCTL_H

#include <rclcpp/rclcpp.hpp>
#include <rclcpp_action/rclcpp_action.hpp>
#include <geometry_msgs/msg/twist.hpp>
#include <string>
#include <vector>

class tutleBotCtl : rclcpp::Node {
public:
std::string velocityTopicName;

std::vector<float> currentVelocity;

std::vector<float> currentPose;

turtleBotCtl();

private:

rclcpp::Subscription<geometry_msgs::msg::Twist>::SharedPtr velocitySub;

void velocityCallback(const geometry_msgs::msg::Twist::ConstPtr& msg);

void poseCallback(const geometry_msgs::msg::Twist::ConstPtr& msg);



};



#endif //TUTLEBOTCTL_H
