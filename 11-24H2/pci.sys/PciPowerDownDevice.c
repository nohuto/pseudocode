/*
 * XREFs of PciPowerDownDevice
 * Callers:
 *     PciDevice_SetPower
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressDisableSvm
 *     ExpressSavePortRegisters
 *     PciPowerDownDeviceByPolicy
 *     PciUpdateSaveRestoreData
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DqL
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // rbp
  ULONG_PTR v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  KIRQL v20; // bp
  int v22; // [rsp+20h] [rbp-48h]
  __int16 v23; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v23 = 0;
  v9 = *(_QWORD *)(v4 + 144);
  if ( (v9 && *(char *)(v9 + 920) < 0 || (*(_BYTE *)(a1 + 1712) & 0x20) != 0) && a2 - 2 <= 1 )
  {
    return 3221226195LL;
  }
  if ( (*(_DWORD *)(a1 + 1964) & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x40000000000uLL);
  }
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 144) + 400LL));
  v13 = (_DWORD *)(a1 + 1368);
  if ( *(_DWORD *)(a1 + 1368) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1352);
    v14 = *(_QWORD *)(a1 + 216);
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 96);
      if ( (v15 & 0x2C) != 0 )
      {
        v16 = v15 >> 5;
        v17 = v15 >> 3;
        LOBYTE(v17) = v17 & 1;
        ExpressDisableSvm(v14, v17, v16 & 1, (*(_DWORD *)(v14 + 96) & 4) != 0);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 216) + 312LL))(
          *(_QWORD *)(a1 + 128),
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 216) + 320LL));
        v13 = (_DWORD *)(a1 + 1368);
      }
      ExpressSavePortRegisters(*(_QWORD *)(a1 + 216));
      if ( (PciSystemWideHackFlags & 0x80000) == 0 && !*(_BYTE *)(a1 + 52) )
      {
        v18 = *(_QWORD *)(a1 + 216);
        v12 = 2LL;
        if ( (*(_BYTE *)(v18 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v18 + 52) & 0x800) != 0 )
        {
          v23 = *(_WORD *)(v18 + 46) & 0xFBFF;
          PciWriteDeviceConfig(
            *(_QWORD *)(v18 + 8),
            (unsigned __int8 *)&v23,
            *(unsigned __int8 *)(*(_QWORD *)(v18 + 8) + 64LL) + 40,
            2u);
        }
      }
    }
    else
    {
      v19 = *(_QWORD *)(a1 + 208);
      if ( v19 )
      {
        ExpressCompatibilitySavePortRegisters(v19);
      }
    }
  }
  if ( *v13 != 4 && a2 == 4 )
  {
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2144));
    if ( *(_QWORD *)(a1 + 2160) && *(_BYTE *)(a1 + 2152) && qword_140044818 )
    {
      qword_140044818();
    }
    *(_BYTE *)(a1 + 2152) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2144), v20);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DqL(*(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL), v10, v11, v12, v22);
  }
  *(_DWORD *)(a1 + 1368) = a2;
  return PciPowerDownDeviceByPolicy(a1, a2, a3, a4);
}
