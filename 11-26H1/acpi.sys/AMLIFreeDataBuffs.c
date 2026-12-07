/*
 * XREFs of AMLIFreeDataBuffs
 * Callers:
 *     ACPIAmliEvaluateOsc
 *     ACPIAmliEvaluatePcch
 *     ACPIEcGetGpeVector
 *     ACPIEcGetUid
 *     ACPIEvaluateDsmEmcaMethodOnRootBus
 *     ACPIEvaluateDsmEnforceS4SupportCheckOnRootBus
 *     ACPIEvaluateDsmMethodInOrderQueryHandling
 *     ACPIEvaluateDsmMethodOnBurstModeThreshold
 *     AcpiEvaluateDsmMethodOnPciRootBus
 *     ACPIFanPrepareImpactZoneSupport
 *     ACPIFanSetTripPoints
 *     AcpiGetIdleWakeInfo
 *     ACPIGetUniqueId
 *     ACPIModuleGetSpareProperties
 *     ACPIModuleIsValidSpare
 *     ACPIPepEpmNotify
 *     ACPIPepInitializeEpmNotificationSupport
 *     ACPIPepInitializePlatformNotificationSupport
 *     ACPIPepPlatformEntryExitNotify
 *     ACPIProcessorDeviceControl
 *     ACPIProcessPhysicalDeviceLocation
 *     ACPIProcessPhysicalDeviceLocationPackage
 *     ACPIQueryCacheCoherencyAttribute
 *     AcpiQueryPciDeviceChassisLabel
 *     ACPIQuerySpareDsm
 *     ACPIThermalBuildConstraints
 *     ACPIThermalStartDevice
 *     ACPIThermalWorker
 *     PnpiUpdateForceActiveBothInterrupts
 * Callees:
 *     FreeDataBuffs
 */

__int64 __fastcall AMLIFreeDataBuffs(__int64 a1)
{
  dword_14008BD48 = 0;
  pszDest = 0;
  return FreeDataBuffs(a1, 1uLL);
}
