/*
 * XREFs of Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledDeviceUsageNoInline @ 0x180182248
 * Callers:
 *     AreExternalFeatureDependenciesEnabled @ 0x1801821D0 (AreExternalFeatureDependenciesEnabled.c)
 * Callees:
 *     <none>
 */

__int64 Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_UndockedKeys_TestReady__private_featureState & 0x10) != 0 )
    return Feature_Servicing_UndockedKeys_TestReady__private_featureState & 1;
  else
    return Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_UndockedKeys_TestReady__private_featureState,
             3LL);
}
