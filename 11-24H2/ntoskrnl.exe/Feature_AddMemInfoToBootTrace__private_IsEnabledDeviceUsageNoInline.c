/*
 * XREFs of Feature_AddMemInfoToBootTrace__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PerfDiagpProxyWorker
 * Callees:
 *     Feature_AddMemInfoToBootTrace__private_IsEnabledFallback
 */

__int64 Feature_AddMemInfoToBootTrace__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AddMemInfoToBootTrace__private_featureState & 0x10) != 0 )
  {
    return Feature_AddMemInfoToBootTrace__private_featureState & 1;
  }
  else
  {
    return Feature_AddMemInfoToBootTrace__private_IsEnabledFallback(
             (unsigned int)Feature_AddMemInfoToBootTrace__private_featureState,
             3);
  }
}
