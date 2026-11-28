/*
 * XREFs of Feature_3968057659__private_IsEnabledDeviceUsageNoInline @ 0x14015D210
 * Callers:
 *     IppParseTransProtocolAndPorts @ 0x140106BD8 (IppParseTransProtocolAndPorts.c)
 * Callees:
 *     Feature_3968057659__private_IsEnabledFallback @ 0x14015D248 (Feature_3968057659__private_IsEnabledFallback.c)
 */

__int64 Feature_3968057659__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3968057659__private_featureState & 0x10) != 0 )
    return Feature_3968057659__private_featureState & 1;
  else
    return Feature_3968057659__private_IsEnabledFallback((unsigned int)Feature_3968057659__private_featureState, 3LL);
}
