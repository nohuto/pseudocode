/*
 * XREFs of Feature_980048185__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FseProcessIncomingMessage
 *     FseProcessIncomingMessages
 * Callees:
 *     Feature_980048185__private_IsEnabledFallback
 */

__int64 Feature_980048185__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_980048185__private_featureState & 0x10) != 0 )
  {
    return Feature_980048185__private_featureState & 1;
  }
  else
  {
    return Feature_980048185__private_IsEnabledFallback((unsigned int)Feature_980048185__private_featureState, 3);
  }
}
