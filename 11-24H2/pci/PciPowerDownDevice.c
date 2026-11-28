/*
 * XREFs of PciPowerDownDevice @ 0x14000948C
 * Callers:
 *     PciDevice_SetPower @ 0x14001F600 (PciDevice_SetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_DqL @ 0x1400085C8 (WPP_RECORDER_SF_DqL.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciPowerDownDeviceByPolicy @ 0x14000A690 (PciPowerDownDeviceByPolicy.c)
 *     ExpressSavePortRegisters @ 0x14000C300 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x14000CD90 (PciUpdateSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x14000EA0C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressDisableSvm @ 0x14002C850 (ExpressDisableSvm.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, POWER_STATE a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // rbp
  ULONG_PTR v14; // rcx
  __int64 v15; // rcx
  KIRQL v16; // bp
  int v18; // [rsp+20h] [rbp-48h]
  __int16 v19; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v19 = 0;
  v9 = *(_QWORD *)(v4 + 144);
  if ( (v9 && *(char *)(v9 + 920) < 0 || (*(_BYTE *)(a1 + 1712) & 0x20) != 0) && (unsigned int)(a2.SystemState - 2) <= 1 )
    return 3221226195LL;
  if ( (*(_DWORD *)(a1 + 1964) & 1) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x40000000000uLL);
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 144) + 400LL));
  v13 = (_DWORD *)(a1 + 1368);
  if ( *(_DWORD *)(a1 + 1368) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1352);
    v14 = *(_QWORD *)(a1 + 216);
    if ( v14 )
    {
      if ( (*(_DWORD *)(v14 + 96) & 0x2C) != 0 )
      {
        ExpressDisableSvm(v14);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 216) + 312LL))(
          *(_QWORD *)(a1 + 128),
          (unsigned int)a2.SystemState,
          *(_QWORD *)(*(_QWORD *)(a1 + 216) + 320LL));
        v13 = (_DWORD *)(a1 + 1368);
      }
      ExpressSavePortRegisters(*(_QWORD *)(a1 + 216));
      if ( (PciSystemWideHackFlags & 0x80000) == 0 && !*(_BYTE *)(a1 + 52) )
      {
        v15 = *(_QWORD *)(a1 + 216);
        v12 = 2LL;
        if ( (*(_BYTE *)(v15 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v15 + 52) & 0x800) != 0 )
        {
          v19 = *(_WORD *)(v15 + 46) & 0xFBFF;
          PciWriteDeviceConfig(
            *(_QWORD *)(v15 + 8),
            &v19,
            (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v15 + 8) + 64LL) + 40,
            2LL);
        }
      }
    }
    else if ( *(_QWORD *)(a1 + 208) )
    {
      ExpressCompatibilitySavePortRegisters();
    }
  }
  if ( *v13 != 4 && a2.SystemState == PowerSystemSleeping3 )
  {
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2144));
    if ( *(_QWORD *)(a1 + 2160) && *(_BYTE *)(a1 + 2152) && qword_140044818 )
      qword_140044818();
    *(_BYTE *)(a1 + 2152) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2144), v16);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_DqL(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL), v10, v11, v12, v18);
  *(POWER_STATE *)(a1 + 1368) = a2;
  return PciPowerDownDeviceByPolicy(a1, (unsigned int)a2.SystemState, a3, a4);
}
