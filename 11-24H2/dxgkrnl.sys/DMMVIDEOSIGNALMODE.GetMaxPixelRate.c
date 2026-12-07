/*
 * XREFs of ?GetMaxPixelRate@DMMVIDEOSIGNALMODE@@SA_KXZ
 * Callers:
 *     ?_ValidateDdiVideoSignalModeInfo@DMMVIDEOSIGNALMODE@@SAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsValidFrequencyRange@@YAJAEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 * Callees:
 *     Feature_IncreasedRefreshRateLimits__private_IsEnabledDeviceUsageNoInline
 */

__int64 DMMVIDEOSIGNALMODE::GetMaxPixelRate(void)
{
  if ( DMMVIDEOSIGNALMODE::EnableExperimentalRefreshRates )
  {
    return 40000000000LL;
  }
  else
  {
    return (-(__int64)((unsigned int)Feature_IncreasedRefreshRateLimits__private_IsEnabledDeviceUsageNoInline() != 0) & 0x2540BE400LL)
         + 10000000000LL;
  }
}
