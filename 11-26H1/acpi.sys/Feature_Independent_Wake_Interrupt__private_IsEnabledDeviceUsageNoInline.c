/*
 * XREFs of Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ACPIAssociateWakeInterrupt
 *     ACPICreateWakeInterruptRegistrationEntries
 *     ACPIDelayedFreeWakeInterrupt
 *     ACPIDereferenceWakeInterrupt
 *     ACPIDisconnectWakeInterrupt
 *     ACPIFindWakeInterruptForVector
 *     ACPIFreeWaitWakePowerRequest
 *     OSNotifyDeviceWakeByInterrupt
 * Callees:
 *     Feature_Independent_Wake_Interrupt__private_IsEnabledFallback
 */

__int64 Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Independent_Wake_Interrupt__private_featureState & 0x10) != 0 )
  {
    return Feature_Independent_Wake_Interrupt__private_featureState & 1;
  }
  else
  {
    return Feature_Independent_Wake_Interrupt__private_IsEnabledFallback(
             (unsigned int)Feature_Independent_Wake_Interrupt__private_featureState,
             3);
  }
}
