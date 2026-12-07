/*
 * XREFs of Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SetFlipAwayFence@CFlipExBuffer@@UEAAJAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     ?SignalGpuFence@CFlipExBuffer@@UEAAJ_K_N@Z
 *     NtSetCompositionSurfaceFlipAwayFence
 * Callees:
 *     Feature_FlipExFlipAwaySync__private_IsEnabledFallback
 */

__int64 Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FlipExFlipAwaySync__private_featureState & 0x10) != 0 )
  {
    return Feature_FlipExFlipAwaySync__private_featureState & 1;
  }
  else
  {
    return Feature_FlipExFlipAwaySync__private_IsEnabledFallback(
             (unsigned int)Feature_FlipExFlipAwaySync__private_featureState,
             3);
  }
}
