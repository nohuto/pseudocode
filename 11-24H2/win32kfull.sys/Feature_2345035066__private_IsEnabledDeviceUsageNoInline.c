/*
 * XREFs of Feature_2345035066__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 * Callees:
 *     Feature_2345035066__private_IsEnabledFallback
 */

__int64 Feature_2345035066__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2345035066__private_featureState & 0x10) != 0 )
  {
    return Feature_2345035066__private_featureState & 1;
  }
  else
  {
    return Feature_2345035066__private_IsEnabledFallback((unsigned int)Feature_2345035066__private_featureState, 3);
  }
}
