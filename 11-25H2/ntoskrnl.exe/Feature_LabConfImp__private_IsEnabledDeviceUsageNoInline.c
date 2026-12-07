/*
 * XREFs of Feature_LabConfImp__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Feature_LabConfImp_IsEnabledWithReporting
 * Callees:
 *     Feature_LabConfImp__private_IsEnabledFallback
 */

__int64 Feature_LabConfImp__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_LabConfImp__private_featureState & 0x10) != 0 )
  {
    return Feature_LabConfImp__private_featureState & 1;
  }
  else
  {
    return Feature_LabConfImp__private_IsEnabledFallback((unsigned int)Feature_LabConfImp__private_featureState, 3);
  }
}
