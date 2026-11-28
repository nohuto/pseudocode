/*
 * XREFs of Feature_980048185__private_IsEnabledDeviceUsageNoInline @ 0x1401B1778
 * Callers:
 *     FseProcessIncomingMessage @ 0x1401B18F0 (FseProcessIncomingMessage.c)
 *     FseProcessIncomingMessages @ 0x1401B1A18 (FseProcessIncomingMessages.c)
 * Callees:
 *     Feature_980048185__private_IsEnabledFallback @ 0x1401B17B0 (Feature_980048185__private_IsEnabledFallback.c)
 */

__int64 Feature_980048185__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_980048185__private_featureState & 0x10) != 0 )
    return Feature_980048185__private_featureState & 1;
  else
    return Feature_980048185__private_IsEnabledFallback((unsigned int)Feature_980048185__private_featureState, 3LL);
}
