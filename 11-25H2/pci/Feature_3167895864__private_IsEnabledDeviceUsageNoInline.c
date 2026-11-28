/*
 * XREFs of Feature_3167895864__private_IsEnabledDeviceUsageNoInline @ 0x140024290
 * Callers:
 *     ExpressBridgePcInterruptRoutine @ 0x140006E8C (ExpressBridgePcInterruptRoutine.c)
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 *     ExpressPcProcessWorkQueueItem @ 0x14002D620 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     Feature_3167895864__private_IsEnabledFallback @ 0x1400242C8 (Feature_3167895864__private_IsEnabledFallback.c)
 */

__int64 Feature_3167895864__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3167895864__private_featureState & 0x10) != 0 )
    return Feature_3167895864__private_featureState & 1;
  else
    return Feature_3167895864__private_IsEnabledFallback((unsigned int)Feature_3167895864__private_featureState, 3LL);
}
