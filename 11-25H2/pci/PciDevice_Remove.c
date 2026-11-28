/*
 * XREFs of PciDevice_Remove @ 0x14001F0E0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     ExpressWaitForPendingTransactions @ 0x14000A0B4 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x14000A910 (PciDisableInterrupts.c)
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     PciUpdateSaveRestoreData @ 0x14000CD90 (PciUpdateSaveRestoreData.c)
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x14000EED4 (PciIsSameDevice.c)
 *     PciDiagUnregisterDeviceBlocker @ 0x1400139B0 (PciDiagUnregisterDeviceBlocker.c)
 *     PciBridgeUpdateD3Availability @ 0x14001A600 (PciBridgeUpdateD3Availability.c)
 *     PciCanDisableDevice @ 0x14001BE8C (PciCanDisableDevice.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001C844 (WPP_RECORDER_SF_DDD_ea_14001C844.c)
 *     PcipUpdateLicenseCounterOnRemove @ 0x140021F18 (PcipUpdateLicenseCounterOnRemove.c)
 *     PciDestroyDevice @ 0x140028718 (PciDestroyDevice.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     PciVirtualizationConfigureAcs @ 0x140066680 (PciVirtualizationConfigureAcs.c)
 *     PciUpdateRecoveryStateProperty @ 0x14006C18C (PciUpdateRecoveryStateProperty.c)
 *     PciBeginStateTransition @ 0x14006D618 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14006DCBC (PciCommitStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007790C (PciSetHardwarePowerStatePassive.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x14007A144 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciIsInTransitionToState @ 0x1400821E4 (PciIsInTransitionToState.c)
 *     PciFreeMsiXResources @ 0x1400823E4 (PciFreeMsiXResources.c)
 *     PciUnmapDmaRanges @ 0x140087684 (PciUnmapDmaRanges.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int v4; // ecx
  __int64 v5; // rax
  struct _KEVENT **v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int CanDisableDevice; // edi
  __int64 v10; // rcx
  __int64 v11; // rax
  volatile signed __int32 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // al
  KIRQL v17; // r14
  void *v18; // rdi
  __int64 v20; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+48h] [rbp-40h]

  v20 = 0LL;
  LODWORD(v21) = 0;
  WORD2(v21) = 0;
  if ( !PciSkipIntelLicenseCheck
    && *(_DWORD *)(a3 + 4)
    && *(_WORD *)(a3 + 40) == 0x8086
    && (int)PcipUpdateLicenseCounterOnRemove(a3, 0LL) < 0 )
  {
    PciDisableAllLicensedIntelDevices = 1;
  }
  if ( *(_BYTE *)(a3 + 52) == 1 )
  {
    v4 = *(_DWORD *)(a3 + 1708);
    if ( (v4 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1708) = v4 | 1;
      if ( (v4 & 1) == 0 )
      {
        v5 = *(_QWORD *)(a3 + 144);
        if ( v5 )
        {
          v6 = *(struct _KEVENT ***)(v5 + 144);
          if ( v6 )
            PciBridgeUpdateD3Availability(v6);
        }
      }
    }
  }
  v7 = *(_QWORD *)(a3 + 144);
  if ( ((*(_DWORD *)(v7 + 4) - 2) & 0xFFFFFFFD) == 0
    || (int)PciReadSlotIdData(v7, *(_DWORD *)(a3 + 36), 0, (unsigned __int8 *)&v20) < 0
    || !PciIsSameDevice(a3, (__int64)&v20) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1688) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1352);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v8);
      PciDisconnectDevice(a3);
      v10 = *(_QWORD *)(a3 + 216);
      if ( v10 )
        ExpressWaitForPendingTransactions(v10);
      if ( *(_DWORD *)(a3 + 1368) != 4 && !CanDisableDevice )
      {
        if ( (unsigned int)(*(_DWORD *)(a3 + 1420) - 3) > 1
          || *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL)
          || (v11 = *(_QWORD *)(a3 + 1688), (v11 & 0x400000000000000LL) != 0)
          || (v11 & 0x20000000) == 0 )
        {
          PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
          PciSetHardwarePowerStatePassive(a3, 4LL);
          v12 = *(volatile signed __int32 **)(a3 + 144);
          *(_DWORD *)(a3 + 1368) = 4;
          PciBus_PowerDereference(v12, 1);
        }
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 1176) == 3 )
    PciFreeMsiXResources(a3);
  v13 = *(_QWORD *)(a3 + 216);
  if ( v13 && *(_BYTE *)(v13 + 415) )
  {
    PciVirtualizationConfigureAcs(a3, 0x10000LL, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 216) + 415LL) = 0;
  }
  PciUnmapDmaRanges(a3);
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
  {
    ((void (*)(void))PciBeginStateTransition)();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL),
        4u,
        2u,
        0xAu,
        (__int64)&WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids,
        *(_DWORD *)(a3 + 32),
        *(_DWORD *)(a3 + 36) & 0x1F,
        (*(_DWORD *)(a3 + 36) >> 5) & 7,
        v20,
        v21);
  }
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    ((void (*)(void))PciCommitStateTransition)();
  if ( (*(_DWORD *)(a3 + 1688) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, File, 1u, 0x20u);
    v15 = *(_QWORD *)(a3 + 1392);
    if ( v15 )
    {
      LOBYTE(v14) = 1;
      v16 = ExDeleteTimer(v15, v14, 0LL, 0LL);
      *(_QWORD *)(a3 + 1392) = 0LL;
      if ( v16 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1672));
    if ( (*(_DWORD *)(a3 + 1688) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1672), v17);
    if ( (*(_DWORD *)(a3 + 1688) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
    v18 = (void *)(*(_QWORD *)(a3 + 144) + 168LL);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v18, Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 144) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1368) == 1 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 1);
      *(_DWORD *)(a3 + 1368) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1688) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 4);
      if ( (unsigned int)(*(_DWORD *)(a3 + 1420) - 3) > 1 )
      {
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 0);
        *(_DWORD *)(a3 + 1420) = 4;
      }
    }
  }
  PciUpdateRecoveryStateProperty(a3, 2LL, 3LL, 2LL);
  PciDiagUnregisterDeviceBlocker(a3);
  return 0LL;
}
