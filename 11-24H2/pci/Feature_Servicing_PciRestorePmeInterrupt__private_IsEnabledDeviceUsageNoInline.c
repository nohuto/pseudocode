/*
 * XREFs of Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline @ 0x140029FE4
 * Callers:
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x140002828 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressRootPortInterruptDpc @ 0x14001FE20 (ExpressRootPortInterruptDpc.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItemWithStatus @ 0x140029ABC (ExpressBridgeEnqueuePassivePmeWorkItemWithStatus.c)
 * Callees:
 *     Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledFallback @ 0x14002A01C (Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciRestorePmeInterrupt__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciRestorePmeInterrupt__private_featureState & 1;
  else
    return Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciRestorePmeInterrupt__private_featureState,
             3LL);
}
