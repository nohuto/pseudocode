/*
 * XREFs of Feature_2322487609__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Interrupter_PrepareInterrupter
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 * Callees:
 *     Feature_2322487609__private_IsEnabledFallback
 */

__int64 Feature_2322487609__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2322487609__private_featureState & 0x10) != 0 )
  {
    return Feature_2322487609__private_featureState & 1;
  }
  else
  {
    return Feature_2322487609__private_IsEnabledFallback((unsigned int)Feature_2322487609__private_featureState, 3);
  }
}
