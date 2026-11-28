/*
 * XREFs of _tlgKeywordOn @ 0x1400038D0
 * Callers:
 *     PciHibernateInfoUpdate @ 0x140003678 (PciHibernateInfoUpdate.c)
 *     ExpressSavePortRegisters @ 0x14000C300 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x14000CD90 (PciUpdateSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x14000EA0C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x14000ED58 (ExpressSaveTphRequesterCapability.c)
 *     PciGetHPXParameters @ 0x140019DAC (PciGetHPXParameters.c)
 *     PciDevice_SetPower @ 0x14001F600 (PciDevice_SetPower.c)
 *     PcipCheckIntelDeviceLicensing @ 0x140021A04 (PcipCheckIntelDeviceLicensing.c)
 *     PcipUpdateLicenseCounterOnRemove @ 0x140021F18 (PcipUpdateLicenseCounterOnRemove.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1400250C0 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciRecoveryLogTelemetry @ 0x140026B7C (PciRecoveryLogTelemetry.c)
 *     PciStartHotPlugController @ 0x14002B424 (PciStartHotPlugController.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1400637E0 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciProcessNewRootBus @ 0x1400652CC (PciProcessNewRootBus.c)
 *     PciTraceLogUninitialize @ 0x140066264 (PciTraceLogUninitialize.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x140076A2C (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciApplyInitialHacks @ 0x14007F244 (PciApplyInitialHacks.c)
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1400442D0 & 0x400000000000LL) != 0 && (qword_1400442D8 & 0x400000000000LL) == qword_1400442D8;
}
