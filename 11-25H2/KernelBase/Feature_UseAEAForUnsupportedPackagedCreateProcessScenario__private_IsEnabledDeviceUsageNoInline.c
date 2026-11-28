/*
 * XREFs of Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledDeviceUsageNoInline @ 0x180190510
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_featureState & 0x10) != 0 )
    return Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_featureState & 1;
  else
    return Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledFallback(
             (unsigned int)Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_featureState,
             3LL);
}
