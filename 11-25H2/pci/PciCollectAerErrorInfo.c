/*
 * XREFs of PciCollectAerErrorInfo @ 0x140020818
 * Callers:
 *     PciPopulateAerErrorInfo @ 0x140033510 (PciPopulateAerErrorInfo.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 */

char __fastcall PciCollectAerErrorInfo(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v3; // bl
  unsigned int v6; // ecx
  int v8; // eax
  __int64 v9; // rsi
  _DWORD *v10; // rsi
  __int64 v11; // r10
  unsigned int v12; // r9d
  int v13; // edx
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+28h] [rbp-40h]
  __int16 v18; // [rsp+2Ch] [rbp-3Ch]

  v3 = 0;
  *a3 = 0;
  v6 = *(_DWORD *)(a1 + 36) & 0x1F;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v8 = *(_DWORD *)(a2 + 16);
  if ( !_bittest(&v8, v6) )
    return v3;
  v9 = *(_QWORD *)(a1 + 216);
  if ( !v9 || !*(_WORD *)(v9 + 112) )
    return v3;
  v10 = (_DWORD *)(v9 + 116);
  memset(v10, 0, 0x4CuLL);
  v11 = *(_QWORD *)(a1 + 216);
  if ( *(_DWORD *)v11 < 2u || *(_DWORD *)v11 == 4 || *(_DWORD *)v11 == 5 || *(_DWORD *)v11 == 6 )
    goto LABEL_11;
  if ( *(_DWORD *)v11 == 7 )
  {
    v12 = 76;
    goto LABEL_12;
  }
  if ( *(_DWORD *)v11 == 8 || (unsigned int)(*(_DWORD *)v11 - 9) <= 1 )
  {
LABEL_11:
    v12 = 44;
LABEL_12:
    PciReadDeviceConfig(*(_QWORD *)(v11 + 8), (unsigned __int8 *)v10, *(unsigned __int16 *)(v11 + 112), v12);
  }
  if ( (unsigned __int8)*(_DWORD *)(a1 + 32) != *(_WORD *)(a2 + 48)
    || (v13 = *(_DWORD *)(a2 + 52), (((unsigned __int8)v13 ^ *(_BYTE *)(a1 + 36)) & 0x1F) != 0)
    || (((unsigned __int8)v13 ^ (unsigned __int8)*(_DWORD *)(a1 + 36)) & 0xE0) != 0 )
  {
    if ( *(_BYTE *)(a2 + 112) >= 3u
      || !v10[4] && !v10[1]
      || (int)PciReadSlotIdData(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 36), 0, (unsigned __int8 *)&v16) < 0
      || *(_DWORD *)(a2 + 36) == 2 && v10[1] )
    {
      return v3;
    }
    *(_WORD *)(a2 + 16 * (*(unsigned __int8 *)(a2 + 112) + 4LL)) = (unsigned __int8)*(_WORD *)(a1 + 32);
    *(_DWORD *)(a2 + 16LL * *(unsigned __int8 *)(a2 + 112) + 68) = *(_DWORD *)(a1 + 36);
    *(_QWORD *)(a2 + 16LL * (unsigned __int8)(*(_BYTE *)(a2 + 112))++ + 72) = a1;
  }
  else
  {
    *(_QWORD *)(a2 + 56) = a1;
  }
  if ( !*(_DWORD *)(a2 + 36) )
  {
    v14 = v10[1];
    if ( v14 == 0x4000 || !v14 && v10[4] )
      *a3 = 1;
  }
  return 1;
}
