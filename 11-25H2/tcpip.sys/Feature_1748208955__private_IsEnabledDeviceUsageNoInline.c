/*
 * XREFs of Feature_1748208955__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     UdpDeliverDatagrams
 * Callees:
 *     Feature_1748208955__private_IsEnabledFallback
 */

__int64 Feature_1748208955__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1748208955__private_featureState & 0x10) != 0 )
  {
    return Feature_1748208955__private_featureState & 1;
  }
  else
  {
    return Feature_1748208955__private_IsEnabledFallback((unsigned int)Feature_1748208955__private_featureState, 3);
  }
}
