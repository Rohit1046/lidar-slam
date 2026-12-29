#include <Eigen/Dense>
#include <math/se3.hpp>

namespace lidar_slam {

    // represents a 3D point
    struct Point3D {
        Eigen::Vector3d vector = Eigen::Vector3d::Zero();
        float intensity = 0.0f;
        double time_offset = 0.0;
        uint16_t ring = 0;
    };

    // represents a single LiDAR scan
    struct LidarScan {
        std::vector<Point3D> points = {};
        double timestamp = 0.0;
        uint32_t index = 0;
    };

    // represents a singular IMU measurement
    struct ImuMeasurement {
        Eigen::Vector3d linearAcceleration = Eigen::Vector3d::Zero();
        Eigen::Vector3d angularAcceleration = Eigen::Vector3d::Zero();
        double timestamp = 0.0;
    };

    // represents a single 6D pose measurement
    struct Pose6D {
        SE3 transform = SE3();
        double timestamp = 0.0;
    };



// TODO: determine if time offset and vector need to be converted to floats



} // namespace lidar_slam