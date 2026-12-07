/*
 * XREFs of Feature_TestUxGate__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Feature_TestUxGate_IsEnabledWithReporting
 * Callees:
 *     Feature_TestUxGate__private_IsEnabledFallback
 */

__int64 Feature_TestUxGate__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TestUxGate__private_featureState & 0x10) != 0 )
  {
    return Feature_TestUxGate__private_featureState & 1;
  }
  else
  {
    return Feature_TestUxGate__private_IsEnabledFallback((unsigned int)Feature_TestUxGate__private_featureState, 3);
  }
}
