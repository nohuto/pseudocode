/*
 * XREFs of Feature_SurfaceUfsHealthInfo__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     StorpInitializeAdapterTelemetry
 *     StorpTelemetrySendAdapterUfsHealthInfo
 * Callees:
 *     Feature_SurfaceUfsHealthInfo__private_IsEnabledFallback
 */

__int64 Feature_SurfaceUfsHealthInfo__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SurfaceUfsHealthInfo__private_featureState & 0x10) != 0 )
  {
    return Feature_SurfaceUfsHealthInfo__private_featureState & 1;
  }
  else
  {
    return Feature_SurfaceUfsHealthInfo__private_IsEnabledFallback(
             (unsigned int)Feature_SurfaceUfsHealthInfo__private_featureState,
             3);
  }
}
