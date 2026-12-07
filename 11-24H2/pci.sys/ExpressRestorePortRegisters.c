/*
 * XREFs of ExpressRestorePortRegisters
 * Callers:
 *     PciRestoreDeviceRegisters
 *     PciSaveRestoreExpressPort
 * Callees:
 *     __security_check_cookie
 *     PciApplyHPX
 *     PciNpemControlRestore
 *     PciReadDeviceConfig
 *     PciReleaseSpinLockAtHighLevel
 *     PciWriteDeviceConfig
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
  unsigned __int8 *v18; // rdx
  unsigned int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int8 v24[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int8 v25[4]; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int8 v26[8]; // [rsp+28h] [rbp-28h] BYREF
  _WORD *v27; // [rsp+30h] [rbp-20h] BYREF
  __int128 v28; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v24 = 0;
  *(_WORD *)v25 = 0;
  v28 = 0LL;
  *(_WORD *)v26 = 0;
  v27 = 0LL;
  PciWriteDeviceConfig(v3, (unsigned __int8 *)(a1 + 42), *(unsigned __int8 *)(v3 + 64) + 8, 2u);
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
        *(_WORD *)v24 = *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL);
        PciWriteDeviceConfig(v17, v24, *(unsigned __int8 *)(v17 + 64) + 16, 2u);
      }
      while ( (*(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) & 3) != (v24[0] & 3) );
      if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      {
        PciWriteDeviceConfig(
          *(_QWORD *)(a1 + 8),
          (unsigned __int8 *)(*(_QWORD *)(a1 + 72) + 18LL),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 48,
          2u);
      }
      PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)(*(_QWORD *)(a1 + 72) + 24LL), v16);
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
        {
          PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 2444), v6 + 4, 4u);
        }
      }
    }
  }
  v7 = *(unsigned __int16 *)(a1 + 2450);
  if ( (_WORD)v7 && *(_BYTE *)(a1 + 2452) )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v28 + 8, v7 + 8, 8u);
    v18 = (unsigned __int8 *)(a1 + 2464);
    if ( DWORD2(v28) != *(_DWORD *)(a1 + 2464)
      && ((BYTE8(v28) & 1) != 0 || (BYTE8(v28) & 2) != 0 || (BYTE8(v28) & 4) != 0 || (BYTE8(v28) & 8) != 0) )
    {
      *(_QWORD *)v18 = *((_QWORD *)&v28 + 1);
    }
    else
    {
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v18, *(unsigned __int16 *)(a1 + 2450) + 8, 8u);
    }
  }
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 46),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 40,
      2u);
  }
  v8 = *(unsigned __int16 *)(a1 + 328);
  if ( (_WORD)v8 && (*(_DWORD *)(a1 + 2572) & 1) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), *(unsigned __int8 **)(a1 + 2528), v8 + 12, *(_DWORD *)(a1 + 2524));
    v27 = *(_WORD **)(a1 + 2528);
    *v27 |= 1u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v27, *(unsigned __int16 *)(a1 + 328) + 12, 2u);
    *v27 &= ~1u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2572), 0xFFFFFFFE);
  }
  v9 = *(unsigned __int16 *)(a1 + 268);
  if ( (_WORD)v9 && (*(_DWORD *)(a1 + 2572) & 2) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 272),
      v9 + 6 + ((*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1712LL) & 0x1000000000000LL) != 0 ? 2 : 0),
      2u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2572), 0xFFFFFFFD);
  }
  v10 = *(unsigned __int16 *)(a1 + 292);
  if ( (_WORD)v10 && (*(_DWORD *)(a1 + 2572) & 4) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 304), v10 + 8, 4u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2572), 0xFFFFFFFB);
  }
  if ( (*(_DWORD *)(a1 + 2572) & 8) != 0 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v25, *(unsigned __int16 *)(a1 + 400) + 8, 2u);
    if ( (v25[0] & 1) == 0 )
    {
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 412), *(unsigned __int16 *)(a1 + 400) + 16, 2u);
      v19 = *(unsigned __int16 *)(a1 + 400) + 8;
      *(_WORD *)v26 = v25[0] & 8 | *(_WORD *)(a1 + 402) & 0xFFF7;
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v26, v19, 2u);
    }
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2572), 0xFFFFFFF7);
  }
  if ( (*(_DWORD *)(a1 + 2572) & 0x10) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 276), *(unsigned __int16 *)(a1 + 274) + 6, 2u);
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
    v20 = *(_QWORD *)(v11 + 208);
    if ( !v20 )
    {
      return 0LL;
    }
    v13 = *(_WORD *)(v20 + 84);
  }
  if ( v13 )
  {
    if ( v12 )
    {
      v21 = v12 + 352;
    }
    else
    {
      v22 = *(_QWORD *)(v11 + 208);
      if ( !v22 )
      {
        return 0LL;
      }
      v21 = v22 + 104;
    }
    if ( v21 )
    {
      if ( v12 )
      {
        v1 = v12 + 352;
      }
      else
      {
        v23 = *(_QWORD *)(v11 + 208);
        if ( v23 )
        {
          v1 = v23 + 104;
        }
      }
      PciNpemControlRestore(v1);
    }
  }
  return 0LL;
}
