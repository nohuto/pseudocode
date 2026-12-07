/*
 * XREFs of Feature_SurfaceUfsHealthInfo_AV_fix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 * Callees:
 *     Feature_SurfaceUfsHealthInfo_AV_fix__private_IsEnabledFallback
 */

__int64 Feature_SurfaceUfsHealthInfo_AV_fix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SurfaceUfsHealthInfo_AV_fix__private_featureState & 0x10) != 0 )
  {
    return Feature_SurfaceUfsHealthInfo_AV_fix__private_featureState & 1;
  }
  else
  {
    return Feature_SurfaceUfsHealthInfo_AV_fix__private_IsEnabledFallback(
             (unsigned int)Feature_SurfaceUfsHealthInfo_AV_fix__private_featureState,
             3);
  }
}
