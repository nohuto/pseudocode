/*
 * XREFs of ExpressApplyHPXSettings @ 0x140029FAC
 * Callers:
 *     PciApplyHPX @ 0x14001438C (PciApplyHPX.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciAcquireSpinLockAtHighLevel @ 0x14000F300 (PciAcquireSpinLockAtHighLevel.c)
 *     PciReleaseSpinLockAtHighLevel @ 0x14000F350 (PciReleaseSpinLockAtHighLevel.c)
 */

__int64 __fastcall ExpressApplyHPXSettings(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  unsigned int v14; // r8d
  __int64 v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // rcx
  unsigned int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int8 v22[16]; // [rsp+20h] [rbp-10h] BYREF
  KIRQL v23; // [rsp+50h] [rbp+20h] BYREF
  __int16 v24; // [rsp+60h] [rbp+30h] BYREF
  int v25; // [rsp+68h] [rbp+38h] BYREF

  *(_DWORD *)v22 = 0;
  v24 = 0;
  v23 = 0;
  v25 = 0;
  if ( !a1 )
    return 3221225659LL;
  v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(v4 + 224) || (*(_BYTE *)a2 & 4) == 0 )
    return 3221225659LL;
  if ( (*(_BYTE *)(*(_QWORD *)(v4 + 136) + 72LL) & 8) != 0
    || (PciSystemWideHackFlags & 0x80u) != 0
    || (TestOscOverride & 8) != 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 216LL);
    if ( v5 )
    {
      if ( (*(_BYTE *)(v5 + 1467) & 1) == 0
        || (PciSystemWideHackFlags & 0x80u) != 0
        || PciAcpiMajorVersion != 6
        || (unsigned int)PciAcpiMinorVersion >= 3 )
      {
        return 3221225659LL;
      }
    }
  }
  v6 = *(unsigned __int16 *)(a1 + 112);
  if ( (_WORD)v6 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    if ( !_bittest64((const signed __int64 *)(v7 + 1712), 0x2Cu) )
    {
      PciReadDeviceConfig(v7, (unsigned __int8 *)&v25, v6 + 8, 4u);
      v8 = *(unsigned __int16 *)(a1 + 112) + 8;
      v9 = *(_QWORD *)(a1 + 8);
      v25 = *(_DWORD *)(a2 + 12) | v25 & *(_DWORD *)(a2 + 8);
      PciWriteDeviceConfig(v9, (unsigned __int8 *)&v25, v8, 4u);
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v25, *(unsigned __int16 *)(a1 + 112) + 12, 4u);
      v10 = *(unsigned __int16 *)(a1 + 112) + 12;
      v11 = *(_QWORD *)(a1 + 8);
      v25 = *(_DWORD *)(a2 + 20) | v25 & *(_DWORD *)(a2 + 16);
      PciWriteDeviceConfig(v11, (unsigned __int8 *)&v25, v10, 4u);
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v25, *(unsigned __int16 *)(a1 + 112) + 20, 4u);
      v12 = *(unsigned __int16 *)(a1 + 112) + 20;
      v13 = *(_QWORD *)(a1 + 8);
      v25 = *(_DWORD *)(a2 + 28) | v25 & *(_DWORD *)(a2 + 24);
      PciWriteDeviceConfig(v13, (unsigned __int8 *)&v25, v12, 4u);
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v25, *(unsigned __int16 *)(a1 + 112) + 24, 4u);
      v14 = *(unsigned __int16 *)(a1 + 112) + 24;
      v15 = *(_QWORD *)(a1 + 8);
      v25 = *(_DWORD *)(a2 + 36) | v25 & *(_DWORD *)(a2 + 32);
      PciWriteDeviceConfig(v15, (unsigned __int8 *)&v25, v14, 4u);
      if ( *(_DWORD *)a1 == 7 )
      {
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v25, *(unsigned __int16 *)(a1 + 112) + 52, 4u);
        v16 = *(unsigned __int16 *)(a1 + 112) + 52;
        v17 = *(_QWORD *)(a1 + 8);
        v25 = *(_DWORD *)(a2 + 60) | v25 & *(_DWORD *)(a2 + 56);
        PciWriteDeviceConfig(v17, (unsigned __int8 *)&v25, v16, 4u);
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v25, *(unsigned __int16 *)(a1 + 112) + 48, 4u);
        v18 = *(unsigned __int16 *)(a1 + 112) + 48;
        v19 = *(_QWORD *)(a1 + 8);
        v25 = *(_DWORD *)(a2 + 68) | v25 & *(_DWORD *)(a2 + 64);
        PciWriteDeviceConfig(v19, (unsigned __int8 *)&v25, v18, 4u);
      }
      PciReadDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)&v24,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 8,
        2u);
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v22, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 4, 4u);
      v24 = *(_WORD *)(a2 + 44) | v24 & *(_WORD *)(a2 + 40);
      if ( (unsigned __int8)((unsigned __int8)v24 >> 5) > (unsigned __int8)(v22[0] & 7) )
        v24 = v24 & 0xFF1F | (32 * (v22[0] & 7));
      PciWriteDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)&v24,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 8,
        2u);
      PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), &v23);
      PciReadDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)&v25,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 16,
        2u);
      v20 = *(_QWORD *)(a1 + 8);
      v25 = *(_DWORD *)(a2 + 52) | v25 & *(_DWORD *)(a2 + 48);
      PciWriteDeviceConfig(v20, (unsigned __int8 *)&v25, *(unsigned __int8 *)(v20 + 64) + 16, 2u);
      PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)(*(_QWORD *)(a1 + 72) + 24LL), v23);
    }
  }
  return 0LL;
}
