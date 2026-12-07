/*
 * XREFs of Feature_CFHCancelTimerFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ndisMWakeUpDpcX@@YAXPEAX000@Z
 *     ?ndisQueuedCheckForHang@@YAXPEAX@Z
 * Callees:
 *     Feature_CFHCancelTimerFix__private_IsEnabledFallback
 */

__int64 Feature_CFHCancelTimerFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CFHCancelTimerFix__private_featureState & 0x10) != 0 )
  {
    return Feature_CFHCancelTimerFix__private_featureState & 1;
  }
  else
  {
    return Feature_CFHCancelTimerFix__private_IsEnabledFallback(
             (unsigned int)Feature_CFHCancelTimerFix__private_featureState,
             3);
  }
}
