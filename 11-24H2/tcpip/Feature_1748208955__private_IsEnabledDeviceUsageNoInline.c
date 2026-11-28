/*
 * XREFs of Feature_1748208955__private_IsEnabledDeviceUsageNoInline @ 0x140158EF0
 * Callers:
 *     UdpDeliverDatagrams @ 0x140066848 (UdpDeliverDatagrams.c)
 * Callees:
 *     Feature_1748208955__private_IsEnabledFallback @ 0x140158F28 (Feature_1748208955__private_IsEnabledFallback.c)
 */

__int64 Feature_1748208955__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1748208955__private_featureState & 0x10) != 0 )
    return Feature_1748208955__private_featureState & 1;
  else
    return Feature_1748208955__private_IsEnabledFallback((unsigned int)Feature_1748208955__private_featureState, 3LL);
}
