/*
 * XREFs of Feature_BindEngineWatchdog__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 * Callees:
 *     Feature_BindEngineWatchdog__private_IsEnabledFallback
 */

__int64 Feature_BindEngineWatchdog__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_BindEngineWatchdog__private_featureState & 0x10) != 0 )
  {
    return Feature_BindEngineWatchdog__private_featureState & 1;
  }
  else
  {
    return Feature_BindEngineWatchdog__private_IsEnabledFallback(
             (unsigned int)Feature_BindEngineWatchdog__private_featureState,
             3);
  }
}
