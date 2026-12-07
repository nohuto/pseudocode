/*
 * XREFs of Feature_622484793__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 * Callees:
 *     Feature_622484793__private_IsEnabledFallback
 */

__int64 Feature_622484793__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_622484793__private_featureState & 0x10) != 0 )
  {
    return Feature_622484793__private_featureState & 1;
  }
  else
  {
    return Feature_622484793__private_IsEnabledFallback((unsigned int)Feature_622484793__private_featureState, 3);
  }
}
