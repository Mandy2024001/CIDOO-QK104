// animations/signalrgb_anim.h
#if defined(VIA_SIGNALRGB_ENABLE)
// Both streaming protocols use this effect to preserve host-supplied colors.
RGB_MATRIX_EFFECT(SIGNALRGB)
#ifdef RGB_MATRIX_CUSTOM_EFFECT_IMPLS

bool SIGNALRGB(effect_params_t* params)
{
    RGB_MATRIX_USE_LIMITS(led_min, led_max);

    return rgb_matrix_check_finished_leds(led_max);
}

#endif // RGB_MATRIX_CUSTOM_EFFECT_IMPLS
#endif // VIA_SIGNALRGB_ENABLE || VIA_ALL_SYNC_ENABLE
