/*
 * XREFs of Feature_823811385__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 * Callees:
 *     Feature_823811385__private_IsEnabledFallback
 */

__int64 Feature_823811385__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_823811385__private_featureState & 0x10) != 0 )
  {
    return Feature_823811385__private_featureState & 1;
  }
  else
  {
    return Feature_823811385__private_IsEnabledFallback((unsigned int)Feature_823811385__private_featureState, 3);
  }
}
