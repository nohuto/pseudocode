/*
 * XREFs of PciDevice_SurpriseRemoval
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeRequestAriEnable
 *     ExpressWaitForPendingTransactions
 *     PciAttemptDeviceReset
 *     PciBeginStateTransition
 *     PciBus_PowerDereference
 *     PciCanDisableDevice
 *     PciCommitStateTransition
 *     PciDeleteVolatileInterruptRoutingData
 *     PciDisableInterrupts
 *     PciDisconnectDevice
 *     PciGetOrCreateRecoveryListEntry
 *     PciIsSameDevice
 *     PcipUpdateLicenseCounterOnRemove
 *     PciReadSlotIdData
 *     PciRecoveryLogTelemetry
 *     PciSetHardwarePowerStatePassive
 *     PciUnmapDmaRanges
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v4; // rcx
  char v5; // dl
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rcx
  int CanDisableDevice; // esi
  __int64 v10; // rcx
  KIRQL v11; // bp
  bool v12; // zf
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 *v15; // rdx
  __int64 *v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h] BYREF
  int v19; // [rsp+30h] [rbp-28h]
  __int16 v20; // [rsp+34h] [rbp-24h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  if ( !PciSkipIntelLicenseCheck )
  {
    if ( *(_DWORD *)(a3 + 4) )
    {
      if ( *(_WORD *)(a3 + 40) == 0x8086 )
      {
        LOBYTE(a2) = 1;
        if ( (int)PcipUpdateLicenseCounterOnRemove(a3, a2) < 0 )
        {
          PciDisableAllLicensedIntelDevices = 1;
        }
      }
    }
  }
  v4 = *(_QWORD *)(a3 + 144);
  if ( ((*(_DWORD *)(v4 + 4) - 2) & 0xFFFFFFFD) != 0
    && (int)PciReadSlotIdData(v4, *(_DWORD *)(a3 + 36), 0, (unsigned __int8 *)&v18) >= 0
    && PciIsSameDevice(a3, (__int64)&v18) )
  {
    v5 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFFFFFFFEFFuLL);
    v5 = 0;
  }
  v6 = *(_QWORD *)(a3 + 1688);
  v7 = (unsigned int)v6 & 0x80000000;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( (v6 & 0x2000000000LL) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 1008LL) + 132LL) = 1;
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFDFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v5 && _bittest64((const signed __int64 *)(a3 + 1688), 0x2Du) )
    {
      PciAttemptDeviceReset(a3);
    }
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1688) & 0x100LL) != 0 )
  {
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
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( (unsigned int)(*(_DWORD *)(a3 + 1420) - 3) > 1 )
  {
    PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 0);
    *(_DWORD *)(a3 + 1420) = 4;
  }
  PciUnmapDmaRanges(a3);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1672));
  if ( (*(_DWORD *)(a3 + 1688) & 0x10000000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFFEFFFFFFFuLL);
    PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1672), v11);
  if ( *(_DWORD *)(a3 + 1368) == 1 )
  {
    PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1);
  }
  v12 = *(_QWORD *)(a3 + 216) == 0LL;
  *(_DWORD *)(a3 + 1368) = 4;
  if ( !v12 && (*(_DWORD *)(a3 + 1688) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 1008LL), 0);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1688) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4LL);
    PciCommitStateTransition(a3, 4);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0LL);
  }
  if ( _bittest64((const signed __int64 *)(a3 + 1688), 0x34u) )
  {
    if ( !v7 && (int)PciGetOrCreateRecoveryListEntry(a3, &v17) >= 0 )
    {
      v15 = v17;
      if ( v17 )
      {
        if ( (*(_DWORD *)(a3 + 1688) & 0x100LL) != 0 )
        {
          if ( *((_DWORD *)v17 + 263) != 3 )
          {
            if ( *((_DWORD *)v17 + 4) >= 0xAu )
            {
              *((_DWORD *)v17 + 263) = 3;
              *((_DWORD *)v15 + 264) = 3;
            }
            else
            {
              *((_DWORD *)v17 + 263) = 1;
              ++*((_DWORD *)v15 + 4);
              _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x80000000uLL);
              IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
              v15 = v17;
            }
            PciRecoveryLogTelemetry(a3, v15, v13, v14);
          }
        }
        else if ( *((_DWORD *)v17 + 263) == 2 )
        {
          *((_DWORD *)v17 + 263) = 0;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 144) + 872LL));
  return 0LL;
}
