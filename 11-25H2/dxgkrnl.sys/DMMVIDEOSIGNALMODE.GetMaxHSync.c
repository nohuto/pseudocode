/*
 * XREFs of ?GetMaxHSync@DMMVIDEOSIGNALMODE@@SAIXZ
 * Callers:
 *     ?_ValidateDdiVideoSignalModeInfo@DMMVIDEOSIGNALMODE@@SAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsValidFrequencyRange@@YAJAEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 * Callees:
 *     Feature_IncreasedRefreshRateLimits__private_IsEnabledDeviceUsageNoInline
 */

__int64 DMMVIDEOSIGNALMODE::GetMaxHSync(void)
{
  if ( DMMVIDEOSIGNALMODE::EnableExperimentalRefreshRates )
  {
    return 50000000LL;
  }
  else
  {
    return (unsigned int)Feature_IncreasedRefreshRateLimits__private_IsEnabledDeviceUsageNoInline() != 0
         ? 25000000
         : 2000000;
  }
}
