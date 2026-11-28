/*
 * XREFs of PciDevice_WakeTriggered @ 0x1400081C0
 * Callers:
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x140005818 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciBus_RetireChildPowerIrps @ 0x140006700 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_ConventionalWakeTriggered @ 0x140024E70 (PciBus_ConventionalWakeTriggered.c)
 * Callees:
 *     PciBus_DisarmForWake @ 0x140004B88 (PciBus_DisarmForWake.c)
 *     PciDisablePme @ 0x140005E20 (PciDisablePme.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140009F40 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DqD @ 0x140015DA8 (WPP_RECORDER_SF_DqD.c)
 */

void __fastcall PciDevice_WakeTriggered(__int64 a1, char a2, int a3)
{
  char v6; // bp
  unsigned int v7; // edx
  __int64 v8; // rcx
  char v9; // di
  KIRQL v10; // al
  __int64 v11; // rdx
  int v12; // edx
  KIRQL v13; // al
  _IRP *v14; // r14
  KSPIN_LOCK *v15; // rdi
  KIRQL v16; // si
  __int64 v17; // rcx
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x2000uLL);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1416), 2, 2) == 2 )
  {
    v18 = 0LL;
    v6 = 0;
    if ( (*(_DWORD *)(a1 + 1712) & 0x20000000) == 0 )
    {
      if ( *(_BYTE *)(a1 + 55) )
      {
        if ( !(unsigned __int8)PciIsDeviceConfigSpaceUnavailable(a1) )
        {
          PciReadDeviceConfig(v8, &v18, v7, 8LL);
          if ( (_BYTE)v18 == 1 )
            v6 = (v18 & 0x800000000000LL) != 0;
        }
      }
    }
    v9 = 0;
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
    v11 = *(_QWORD *)(a1 + 1408);
    if ( !v11 || !_InterlockedExchange64((volatile __int64 *)(v11 + 104), 0LL) )
      v9 = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1672), v10);
    if ( !v9 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1416), 4, 2) == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        WPP_RECORDER_SF_DqD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
          v12,
          6,
          30,
          (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
          a1,
          v6);
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
      v14 = *(_IRP **)(a1 + 1408);
      *(_QWORD *)(a1 + 1408) = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 1416), 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1672), v13);
      if ( *(int *)(a1 + 1368) <= 1 )
        PciDisablePme(a1);
      v15 = (KSPIN_LOCK *)(a1 + 1672);
      if ( !v6 )
        goto LABEL_17;
      if ( !a2 )
      {
        if ( !PciSystemPowerStateTransitionActive )
        {
LABEL_17:
          v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
          if ( (*(_DWORD *)(a1 + 1688) & 0x10000000) == 0 )
          {
            PciBus_PowerReference(*(_QWORD *)(a1 + 144), 7);
            _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x10000000uLL);
          }
          KeReleaseSpinLock(v15, v16);
          v17 = *(_QWORD *)(a1 + 144);
          if ( *(_QWORD *)(v17 + 144) )
            PciBus_DisarmForWake(v17);
          v14->IoStatus.Status = a3;
          IofCompleteRequest(v14, 0);
          return;
        }
        v15 = (KSPIN_LOCK *)(a1 + 1672);
      }
      PoSetSystemWake(v14);
      goto LABEL_17;
    }
  }
}
