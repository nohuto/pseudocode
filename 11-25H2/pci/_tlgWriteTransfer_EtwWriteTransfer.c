/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8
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
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x140025070 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciRecoveryLogTelemetry @ 0x140026B2C (PciRecoveryLogTelemetry.c)
 *     PciStartHotPlugController @ 0x14002B384 (PciStartHotPlugController.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1400637E0 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciProcessNewRootBus @ 0x1400652CC (PciProcessNewRootBus.c)
 *     PciTraceLogUninitialize @ 0x140066264 (PciTraceLogUninitialize.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1400769CC (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciApplyInitialHacks @ 0x14007F1E4 (PciApplyInitialHacks.c)
 *     DriverEntry @ 0x140088A6C (DriverEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        ULONG UserDataCount,
        _EVENT_DATA_DESCRIPTOR *a6)
{
  unsigned __int64 v6; // rax
  unsigned __int16 *v7; // rdx
  EVENT_DESCRIPTOR v9; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&v9.Id = *a2 << 24;
  *(_DWORD *)&v9.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  v9.Keyword = v6;
  a6->Ptr = (unsigned __int64)EventInformation;
  a6->Size = *(unsigned __int16 *)EventInformation;
  a6[1].Ptr = (unsigned __int64)v7;
  a6->Reserved = 2;
  a6[1].Size = *v7;
  a6[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &v9, 0LL, 0LL, UserDataCount, a6);
}
