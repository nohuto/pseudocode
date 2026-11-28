/*
 * XREFs of ExpressRestorePortRegisters @ 0x140008FD0
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x14000A2A8 (PciRestoreDeviceRegisters.c)
 *     PciSaveRestoreExpressPort @ 0x14005B204 (PciSaveRestoreExpressPort.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciReleaseSpinLockAtHighLevel @ 0x14000F350 (PciReleaseSpinLockAtHighLevel.c)
 *     PciApplyHPX @ 0x14001438C (PciApplyHPX.c)
 *     PciNpemControlRestore @ 0x14002FB98 (PciNpemControlRestore.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall ExpressRestorePortRegisters(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rcx
  int v4; // ecx
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int16 v13; // dx
  __int64 v15; // rbx
  KIRQL v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _WORD v25[2]; // [rsp+20h] [rbp-30h] BYREF
  __int16 v26; // [rsp+24h] [rbp-2Ch] BYREF
  __int16 v27; // [rsp+28h] [rbp-28h] BYREF
  _WORD *v28; // [rsp+30h] [rbp-20h] BYREF
  __int128 v29; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  v25[0] = 0;
  v26 = 0;
  v29 = 0LL;
  v27 = 0;
  v28 = 0LL;
  PciWriteDeviceConfig(v3, a1 + 42, (unsigned int)*(unsigned __int8 *)(v3 + 64) + 8, 2LL);
  if ( *(_DWORD *)a1 <= 7u )
  {
    v4 = 163;
    if ( _bittest(&v4, *(_DWORD *)a1) )
    {
      v15 = *(_QWORD *)(a1 + 72);
      v16 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 24));
      do
      {
        v17 = *(_QWORD *)(a1 + 8);
        v25[0] = *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL);
        PciWriteDeviceConfig(v17, v25, (unsigned int)*(unsigned __int8 *)(v17 + 64) + 16, 2LL);
      }
      while ( (*(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) & 3) != (v25[0] & 3) );
      if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
        PciWriteDeviceConfig(
          *(_QWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 72) + 18LL,
          (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 48,
          2LL);
      LOBYTE(v18) = v16;
      PciReleaseSpinLockAtHighLevel(*(_QWORD *)(a1 + 72) + 24LL, v18);
    }
  }
  if ( *(_DWORD *)a1 <= 0xAu )
  {
    v5 = 1699;
    if ( _bittest(&v5, *(_DWORD *)a1) )
    {
      v6 = *(unsigned __int16 *)(a1 + 2436);
      if ( (_WORD)v6 )
      {
        if ( *(_BYTE *)(a1 + 2438) )
          PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 2444, (unsigned int)(v6 + 4), 4LL);
      }
    }
  }
  v7 = *(unsigned __int16 *)(a1 + 2450);
  if ( (_WORD)v7 && *(_BYTE *)(a1 + 2452) )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (char *)&v29 + 8, (unsigned int)(v7 + 8), 8LL);
    v19 = (_QWORD *)(a1 + 2464);
    if ( DWORD2(v29) != *(_DWORD *)(a1 + 2464)
      && ((BYTE8(v29) & 1) != 0 || (BYTE8(v29) & 2) != 0 || (BYTE8(v29) & 4) != 0 || (BYTE8(v29) & 8) != 0) )
    {
      *v19 = *((_QWORD *)&v29 + 1);
    }
    else
    {
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v19, (unsigned int)*(unsigned __int16 *)(a1 + 2450) + 8, 8LL);
    }
  }
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      a1 + 46,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 40,
      2LL);
  v8 = *(unsigned __int16 *)(a1 + 328);
  if ( (_WORD)v8 && (*(_DWORD *)(a1 + 2572) & 1) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 2528),
      (unsigned int)(v8 + 12),
      *(unsigned int *)(a1 + 2524));
    v28 = *(_WORD **)(a1 + 2528);
    *v28 |= 1u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), &v28, (unsigned int)*(unsigned __int16 *)(a1 + 328) + 12, 2LL);
    *v28 &= ~1u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2572), 0xFFFFFFFE);
  }
  v9 = *(unsigned __int16 *)(a1 + 268);
  if ( (_WORD)v9 && (*(_DWORD *)(a1 + 2572) & 2) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      a1 + 272,
      v9 + 6 + ((*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1712LL) & 0x1000000000000LL) != 0 ? 2 : 0),
      2LL);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2572), 0xFFFFFFFD);
  }
  v10 = *(unsigned __int16 *)(a1 + 292);
  if ( (_WORD)v10 && (*(_DWORD *)(a1 + 2572) & 4) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 304, (unsigned int)(v10 + 8), 4LL);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2572), 0xFFFFFFFB);
  }
  if ( (*(_DWORD *)(a1 + 2572) & 8) != 0 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v26, (unsigned int)*(unsigned __int16 *)(a1 + 400) + 8, 2LL);
    if ( (v26 & 1) == 0 )
    {
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 412, (unsigned int)*(unsigned __int16 *)(a1 + 400) + 16, 2LL);
      v20 = (unsigned int)*(unsigned __int16 *)(a1 + 400) + 8;
      v27 = v26 & 8 | *(_WORD *)(a1 + 402) & 0xFFF7;
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), &v27, v20, 2LL);
    }
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2572), 0xFFFFFFF7);
  }
  if ( (*(_DWORD *)(a1 + 2572) & 0x10) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 276, (unsigned int)*(unsigned __int16 *)(a1 + 274) + 6, 2LL);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2572), 0xFFFFFFEF);
  }
  PciApplyHPX(*(_QWORD *)(a1 + 8));
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_QWORD *)(v11 + 216);
  if ( v12 )
  {
    v13 = *(_WORD *)(v12 + 332);
  }
  else
  {
    v21 = *(_QWORD *)(v11 + 208);
    if ( !v21 )
      return 0LL;
    v13 = *(_WORD *)(v21 + 84);
  }
  if ( v13 )
  {
    if ( v12 )
    {
      v22 = v12 + 352;
    }
    else
    {
      v23 = *(_QWORD *)(v11 + 208);
      if ( !v23 )
        return 0LL;
      v22 = v23 + 104;
    }
    if ( v22 )
    {
      if ( v12 )
      {
        v1 = v12 + 352;
      }
      else
      {
        v24 = *(_QWORD *)(v11 + 208);
        if ( v24 )
          v1 = v24 + 104;
      }
      PciNpemControlRestore(v1);
    }
  }
  return 0LL;
}
