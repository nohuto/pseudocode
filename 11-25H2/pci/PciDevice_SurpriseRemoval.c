/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x140026760
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     ExpressWaitForPendingTransactions @ 0x14000A0B4 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x14000A910 (PciDisableInterrupts.c)
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x14000EED4 (PciIsSameDevice.c)
 *     PciCanDisableDevice @ 0x14001BE8C (PciCanDisableDevice.c)
 *     PcipUpdateLicenseCounterOnRemove @ 0x140021F18 (PcipUpdateLicenseCounterOnRemove.c)
 *     PciRecoveryLogTelemetry @ 0x140026B2C (PciRecoveryLogTelemetry.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     PciGetOrCreateRecoveryListEntry @ 0x140057CB8 (PciGetOrCreateRecoveryListEntry.c)
 *     PciAttemptDeviceReset @ 0x140058C48 (PciAttemptDeviceReset.c)
 *     ExpressBridgeRequestAriEnable @ 0x14005B498 (ExpressBridgeRequestAriEnable.c)
 *     PciBeginStateTransition @ 0x14006D618 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14006DCBC (PciCommitStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007790C (PciSetHardwarePowerStatePassive.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x14007A144 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciUnmapDmaRanges @ 0x140087684 (PciUnmapDmaRanges.c)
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
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+28h] [rbp-30h] BYREF
  int v17; // [rsp+30h] [rbp-28h]
  __int16 v18; // [rsp+34h] [rbp-24h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  if ( !PciSkipIntelLicenseCheck
    && *(_DWORD *)(a3 + 4)
    && *(_WORD *)(a3 + 40) == 0x8086
    && (int)PcipUpdateLicenseCounterOnRemove(a3) < 0 )
  {
    PciDisableAllLicensedIntelDevices = 1;
  }
  v4 = *(_QWORD *)(a3 + 144);
  if ( ((*(_DWORD *)(v4 + 4) - 2) & 0xFFFFFFFD) != 0
    && (int)PciReadSlotIdData(v4, *(_DWORD *)(a3 + 36), 0, (unsigned __int8 *)&v16) >= 0
    && PciIsSameDevice(a3, (__int64)&v16) )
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
      PciAttemptDeviceReset(a3);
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
        ExpressWaitForPendingTransactions(v10);
      if ( *(_DWORD *)(a3 + 1368) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( (unsigned int)(*(_DWORD *)(a3 + 1420) - 3) > 1 )
  {
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 0);
    *(_DWORD *)(a3 + 1420) = 4;
  }
  PciUnmapDmaRanges(a3);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1672));
  if ( (*(_DWORD *)(a3 + 1688) & 0x10000000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFFEFFFFFFFuLL);
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 7);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1672), v11);
  if ( *(_DWORD *)(a3 + 1368) == 1 )
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 1);
  v12 = *(_QWORD *)(a3 + 216) == 0LL;
  *(_DWORD *)(a3 + 1368) = 4;
  if ( !v12 && (*(_DWORD *)(a3 + 1688) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 1008LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1688) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4LL);
    PciCommitStateTransition(a3, 4LL);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0LL);
  }
  if ( _bittest64((const signed __int64 *)(a3 + 1688), 0x34u) )
  {
    if ( !v7 && (int)PciGetOrCreateRecoveryListEntry(a3, &v15) >= 0 )
    {
      v13 = v15;
      if ( v15 )
      {
        if ( (*(_DWORD *)(a3 + 1688) & 0x100LL) != 0 )
        {
          if ( *(_DWORD *)(v15 + 1052) != 3 )
          {
            if ( *(_DWORD *)(v15 + 16) >= 0xAu )
            {
              *(_DWORD *)(v15 + 1052) = 3;
              *(_DWORD *)(v13 + 1056) = 3;
            }
            else
            {
              *(_DWORD *)(v15 + 1052) = 1;
              ++*(_DWORD *)(v13 + 16);
              _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x80000000uLL);
              IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
              v13 = v15;
            }
            PciRecoveryLogTelemetry(a3, v13);
          }
        }
        else if ( *(_DWORD *)(v15 + 1052) == 2 )
        {
          *(_DWORD *)(v15 + 1052) = 0;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 144) + 872LL));
  return 0LL;
}
