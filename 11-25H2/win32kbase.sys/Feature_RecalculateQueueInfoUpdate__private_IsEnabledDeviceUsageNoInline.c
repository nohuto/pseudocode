/*
 * XREFs of Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?PrepareForRecalc@tagQ@@QEAAXXZ
 *     ?RecalcUIPI@tagQ@@QEAAXPEBUtagTHREADINFO@@W4RecalcMode@1@@Z
 *     RecalculateQueueInfo
 * Callees:
 *     Feature_RecalculateQueueInfoUpdate__private_IsEnabledFallback
 */

__int64 Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RecalculateQueueInfoUpdate__private_featureState & 0x10) != 0 )
  {
    return Feature_RecalculateQueueInfoUpdate__private_featureState & 1;
  }
  else
  {
    return Feature_RecalculateQueueInfoUpdate__private_IsEnabledFallback(
             (unsigned int)Feature_RecalculateQueueInfoUpdate__private_featureState,
             3);
  }
}
