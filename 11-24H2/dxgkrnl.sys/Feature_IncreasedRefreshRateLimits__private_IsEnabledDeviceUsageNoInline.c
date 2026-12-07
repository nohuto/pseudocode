/*
 * XREFs of Feature_IncreasedRefreshRateLimits__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetMaxHSync@DMMVIDEOSIGNALMODE@@SAIXZ
 *     ?GetMaxPixelRate@DMMVIDEOSIGNALMODE@@SA_KXZ
 *     ?GetMaxVSync@DMMVIDEOSIGNALMODE@@SAIXZ
 * Callees:
 *     Feature_IncreasedRefreshRateLimits__private_IsEnabledFallback
 */

__int64 Feature_IncreasedRefreshRateLimits__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IncreasedRefreshRateLimits__private_featureState & 0x10) != 0 )
  {
    return Feature_IncreasedRefreshRateLimits__private_featureState & 1;
  }
  else
  {
    return Feature_IncreasedRefreshRateLimits__private_IsEnabledFallback(
             (unsigned int)Feature_IncreasedRefreshRateLimits__private_featureState,
             3);
  }
}
