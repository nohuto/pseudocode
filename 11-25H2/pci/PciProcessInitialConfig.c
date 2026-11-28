/*
 * XREFs of PciProcessInitialConfig @ 0x14007220C
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciIsSameDevice @ 0x14000EED4 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 *     PciGetSavedSlotInformation @ 0x140072B94 (PciGetSavedSlotInformation.c)
 *     PciDeviceOnDebugPath @ 0x140073778 (PciDeviceOnDebugPath.c)
 */

__int64 __fastcall PciProcessInitialConfig(__int64 a1, __int64 *a2, __int64 *a3, char *a4)
{
  int v8; // edx
  __int64 v9; // rcx
  int v10; // r9d
  int v11; // r9d
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // xmm0_8
  __int16 v15; // ax
  __int64 v16; // xmm0_8
  int v17; // edx
  __int64 v18; // rcx
  __int16 v19; // ax
  __int16 v20; // cx
  __int16 v21; // ax
  unsigned __int8 v23[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  _QWORD v28[36]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v28, 0, sizeof(v28));
  v8 = *(_DWORD *)(a1 + 36);
  v9 = *(_QWORD *)(a1 + 144);
  v25 = 0LL;
  v26 = 0;
  *(_WORD *)v23 = 0;
  if ( (int)PciGetSavedSlotInformation(v9, v8, (int)L"BiosConfig", v10, v28) >= 0 && PciIsSameDevice(a1, (__int64)v28) )
  {
    if ( BYTE2(v28[2]) != *((_BYTE *)a3 + 4) )
      PciWriteDeviceConfig(v12, (unsigned __int8 *)&v28[2] + 2, 0x3Cu, 1u);
    v13 = 0;
  }
  else
  {
    v14 = *a2;
    LODWORD(v28[1]) = *((_DWORD *)a2 + 2);
    WORD2(v28[1]) = *((_WORD *)a2 + 6);
    v15 = *((_WORD *)a3 + 4);
    v28[0] = v14;
    v16 = *a3;
    HIWORD(v28[2]) = v15;
    v13 = 1;
    *(_QWORD *)((char *)&v28[1] + 6) = v16;
  }
  *a4 = v13;
  v17 = *(_DWORD *)(a1 + 36);
  v18 = *(_QWORD *)(a1 + 144);
  v24 = 1572865;
  v27 = 0LL;
  if ( (int)PciGetSavedSlotInformation(v18, v17, (int)L"SlotPersistentInfo", v11, &v24) < 0 )
  {
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  else if ( (PciSystemWideHackFlags & 0x30000) == 0 && PciIsSameDevice(a1, (__int64)&v25) )
  {
    *(_QWORD *)(a1 + 232) = v27;
  }
  v19 = HIWORD(v28[2]);
  *(_QWORD *)(a1 + 1352) = *(_QWORD *)((char *)&v28[1] + 6);
  *(_WORD *)(a1 + 1360) = v19;
  v20 = *(_WORD *)a3;
  if ( (*(_WORD *)a3 & 3) != 0 )
  {
    v21 = *(_WORD *)(a1 + 1352);
    if ( v21 != v20 )
    {
      *(_WORD *)(a1 + 1352) = v20 | v21;
      *a4 = 1;
    }
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - 1) <= 1u )
  {
    if ( (*(_BYTE *)(a1 + 1688) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 1360) = *((_BYTE *)a3 + 8);
      *(_BYTE *)(a1 + 1361) = *((_BYTE *)a3 + 9);
    }
    *(_WORD *)v23 = WORD2(v28[2]);
    if ( (v28[2] & 0x800000000LL) != 0 )
    {
      if ( (v28[2] & 0x1000000000LL) == 0 )
      {
        *(_WORD *)v23 = WORD2(v28[2]) | 0x10;
        PciWriteDeviceConfig(a1, v23, 0x3Eu, 2u);
        PciReadDeviceConfig(a1, v23, 0x3Eu, 2u);
      }
    }
    else if ( (v28[2] & 0x1000000000LL) != 0 )
    {
      *(_WORD *)v23 = WORD2(v28[2]) & 0xFFEF;
      PciWriteDeviceConfig(a1, v23, 0x3Eu, 2u);
    }
    *(_WORD *)(a1 + 1358) = *(_WORD *)v23;
  }
  if ( (v28[1] & 0x7000000000000LL) == 0
    && !LOBYTE(v28[2])
    && (!BYTE1(v28[2]) || *(_BYTE *)(a1 + 58) && BYTE1(v28[2]) == 64) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x800000000uLL);
  }
  if ( (unsigned __int8)PciDeviceOnDebugPath(a1, v28) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 4uLL);
    if ( !*(_BYTE *)(a1 + 52) )
      *(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) |= 0x2000000u;
  }
  return 0LL;
}
