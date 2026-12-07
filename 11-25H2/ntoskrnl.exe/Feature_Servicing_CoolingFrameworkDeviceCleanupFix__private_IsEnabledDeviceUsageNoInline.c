/*
 * XREFs of Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopAssociateThermalRequest
 *     PopCleanCoolingExtension
 *     PopCoolingExtensionPnpNotification
 *     PopDeactiveThermalRequest
 *     PopDiagTraceCoolingExtension
 *     PopDiagTraceThermalRequest
 *     PopDisableCoolingExtension
 *     PopOrphanCoolingExtension
 *     PopPropogateCoolingChange
 *     PopRegisterCoolingExtensionProtection
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 * Callees:
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledFallback
 */

__int64 Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_featureState,
             3);
  }
}
