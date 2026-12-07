/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     DriverEntry
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressSavePortRegisters
 *     ExpressSaveTphRequesterCapability
 *     PciApplyInitialHacks
 *     PciBus_PoFxDripsWatchdogCallbackPassive
 *     PciDevice_SetPower
 *     PciDeviceStartWorker
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciGetHPXParameters
 *     PciHibernateInfoUpdate
 *     PcipCheckIntelDeviceLicensing
 *     PciPreScanAssignBusNumbersSubtree
 *     PciProcessNewRootBus
 *     PcipUpdateLicenseCounterOnRemove
 *     PciRecoveryLogTelemetry
 *     PciStartHotPlugController
 *     PciTraceLogUninitialize
 *     PciUpdateSaveRestoreData
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1400442D0 & 0x400000000000LL) != 0 && (qword_1400442D8 & 0x400000000000LL) == qword_1400442D8;
}
