#include <cstdint>
#ifndef OFDM_PARAMETER_HPP
#define OFDM_PARAMETER_HPP
namespace ofdm {

    class ofdm_parameter
    {
    private:
        /* data */
    public:
        ofdm_parameter(/* args */);
        ~ofdm_parameter();
    };
    
    ofdm_parameter::ofdm_parameter(/* args */)
    {
    }
    
    ofdm_parameter::~ofdm_parameter()
    {
    }
    


    struct OfdmParameter {
        uint32_t fft_size;            // Size of the FFT
        uint32_t cp_length;           // Length of the Cyclic Prefix
        uint32_t num_data_subcarriers; // Number of data subcarriers
        uint32_t num_pilot_subcarriers; // Number of pilot subcarriers
        double subcarrier_spacing;    // Spacing between subcarriers in Hz
        double symbol_duration;       // Duration of one OFDM symbol in seconds

        OfdmParameter(uint32_t fft, uint32_t cp, uint32_t data_sc,
                      uint32_t pilot_sc, double spacing, double duration)
            : fft_size(fft), cp_length(cp), num_data_subcarriers(data_sc),
              num_pilot_subcarriers(pilot_sc), subcarrier_spacing(spacing),
              symbol_duration(duration) {}
    };
} // namespace ofdm

#endif // OFDM_PARAMETER_HPP


