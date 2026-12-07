/*
 * XREFs of PciDevice_Remove
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpressWaitForPendingTransactions
 *     PciBeginStateTransition
 *     PciBridgeUpdateD3Availability
 *     PciBus_PowerDereference
 *     PciCanDisableDevice
 *     PciCommitStateTransition
 *     PciDeleteVolatileInterruptRoutingData
 *     PciDestroyDevice
 *     PciDiagUnregisterDeviceBlocker
 *     PciDisableInterrupts
 *     PciDisconnectDevice
 *     PciFreeMsiXResources
 *     PciIsInTransitionToState
 *     PciIsSameDevice
 *     PcipUpdateLicenseCounterOnRemove
 *     PciReadSlotIdData
 *     PciSetHardwarePowerStatePassive
 *     PciUnmapDmaRanges
 *     PciUpdateRecoveryStateProperty
 *     PciUpdateSaveRestoreData
 *     PciVirtualizationConfigureAcs
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int v4; // ecx
  __int64 v5; // rax
  _KEVENT **v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int CanDisableDevice; // edi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rcx
  _EX_TIMER *v18; // rcx
  BOOLEAN v19; // al
  KIRQL v20; // r14
  void *v21; // rdi
  __int64 v23; // [rsp+40h] [rbp-48h] BYREF
  __int64 v24; // [rsp+48h] [rbp-40h]

  v23 = 0LL;
  LODWORD(v24) = 0;
  WORD2(v24) = 0;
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
          v6 = *(_KEVENT ***)(v5 + 144);
          if ( v6 )
          {
            PciBridgeUpdateD3Availability(v6);
          }
        }
      }
    }
  }
  v7 = *(_QWORD *)(a3 + 144);
  if ( ((*(_DWORD *)(v7 + 4) - 2) & 0xFFFFFFFD) == 0
    || (int)PciReadSlotIdData(v7, *(_DWORD *)(a3 + 36), 0, (unsigned __int8 *)&v23) < 0
    || !PciIsSameDevice(a3, (__int64)&v23) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1688) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
    {
      PciUpdateSaveRestoreData(a3, a3 + 1352);
    }
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v8);
      PciDisconnectDevice(a3);
      v10 = *(_QWORD *)(a3 + 216);
      if ( v10 )
      {
        ExpressWaitForPendingTransactions(v10);
      }
      if ( *(_DWORD *)(a3 + 1368) != 4 && !CanDisableDevice )
      {
        if ( (unsigned int)(*(_DWORD *)(a3 + 1420) - 3) > 1
          || *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL)
          || (v11 = *(_QWORD *)(a3 + 1688), (v11 & 0x400000000000000LL) != 0)
          || (v11 & 0x20000000) == 0 )
        {
          PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
          PciSetHardwarePowerStatePassive(a3, 4);
          v12 = *(_QWORD *)(a3 + 144);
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
  {
    PciFreeMsiXResources(a3);
  }
  v13 = *(_QWORD *)(a3 + 216);
  if ( v13 && *(_BYTE *)(v13 + 415) )
  {
    PciVirtualizationConfigureAcs(a3, 0x10000, 0);
    *(_BYTE *)(*(_QWORD *)(a3 + 216) + 415LL) = 0;
  }
  PciUnmapDmaRanges(a3);
  if ( !PciIsInTransitionToState(a3, 0) && *(_DWORD *)(a3 + 4) == 1 )
  {
    PciBeginStateTransition(v15, v14);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(*(_QWORD *)(a3 + 144) + 880LL),
        4u,
        2u,
        0xAu,
        (LPGUID)&WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids,
        *(_DWORD *)(a3 + 32),
        *(_DWORD *)(a3 + 36) & 0x1F,
        (*(_DWORD *)(a3 + 36) >> 5) & 7,
        v23,
        v24);
    }
  }
  if ( PciIsInTransitionToState(a3, 0) )
  {
    PciCommitStateTransition(v17, v16);
  }
  if ( (*(_DWORD *)(a3 + 1688) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, File, 1u, 0x20u);
    v18 = *(_EX_TIMER **)(a3 + 1392);
    if ( v18 )
    {
      v19 = ExDeleteTimer(v18, 1u, 0, 0LL);
      *(_QWORD *)(a3 + 1392) = 0LL;
      if ( v19 )
      {
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1672));
    if ( (*(_DWORD *)(a3 + 1688) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1672), v20);
    if ( (*(_DWORD *)(a3 + 1688) & 0x80000000) != 0 )
    {
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
    }
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
    v21 = (void *)(*(_QWORD *)(a3 + 144) + 168LL);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v21, Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 144) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1368) == 1 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1);
      *(_DWORD *)(a3 + 1368) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1688) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 4);
      if ( (unsigned int)(*(_DWORD *)(a3 + 1420) - 3) > 1 )
      {
        PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 0);
        *(_DWORD *)(a3 + 1420) = 4;
      }
    }
  }
  PciUpdateRecoveryStateProperty(a3, 2, 3, 2);
  PciDiagUnregisterDeviceBlocker(a3);
  return 0LL;
}
