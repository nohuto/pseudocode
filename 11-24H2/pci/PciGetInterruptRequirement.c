/*
 * XREFs of PciGetInterruptRequirement @ 0x14007D718
 * Callers:
 *     PciDevice_QueryStop @ 0x140057250 (PciDevice_QueryStop.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     NullResourceRequirement @ 0x14001D6CC (NullResourceRequirement.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x140081DA0 (PciValidateMsiXMemorySpaceStructures.c)
 */

__int64 __fastcall PciGetInterruptRequirement(__int64 a1, __int64 a2)
{
  bool v2; // zf
  _DWORD *v5; // rax
  __int64 v6; // rdx
  _BYTE *v7; // rcx
  int v8; // ecx
  int v9; // ecx
  _DWORD *v10; // rax
  __int16 v11; // cx
  _DWORD *v12; // rax
  __int128 v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  int v17; // [rsp+40h] [rbp-38h]

  v2 = *(_BYTE *)(a1 + 45) == 1;
  v15 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  v17 = 0;
  if ( v2 && *(_BYTE *)(a1 + 46) == 1 && (*(_BYTE *)(a1 + 47) & 5) != 5 )
  {
    NullResourceRequirement((_WORD *)a2);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 53) )
  {
    *(_DWORD *)(a2 + 12) = -1;
    *(_WORD *)(a2 + 1) = 770;
    *(_BYTE *)a2 = 0;
    *(_WORD *)(a2 + 4) = 0;
    *(_DWORD *)(a2 + 8) = 0;
    v5 = *(_DWORD **)(a1 + 216);
    if ( v5 && ((*v5 - 4) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a2 + 16) = -65536;
      *(_DWORD *)(a2 + 20) = 0;
      *(_QWORD *)(a2 + 24) = 0LL;
      *(_WORD *)(a2 + 4) = 4;
    }
  }
  else
  {
    NullResourceRequirement((_WORD *)a2);
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
  v7 = (_BYTE *)(v6 + 920);
  if ( !v6 || (*v7 & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 1688) & 0x4000LL) == 0 )
      goto LABEL_16;
    if ( !v6 )
      goto LABEL_15;
  }
  if ( (*v7 & 0x20) == 0 )
  {
LABEL_15:
    if ( (*(_DWORD *)(a1 + 1688) & 0x8000LL) == 0 )
      return 0LL;
  }
LABEL_16:
  if ( *(_BYTE *)(a1 + 57) )
    return 0LL;
  if ( *(_BYTE *)(a1 + 61) && (unsigned __int8)PciValidateMsiXMemorySpaceStructures(a1) )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v16 + 2, *(unsigned __int8 *)(a1 + 61) + 2, 2u);
    v8 = WORD1(v16) & 0x7FF;
    *(_DWORD *)(a2 + 32) = 3;
    v9 = v8 + 1;
    *(_DWORD *)(a2 + 36) = v9;
    if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x2Fu) )
      *(_DWORD *)(a2 + 36) = v9 & 0xFFFFFFFE;
    *(_WORD *)(a2 + 41) = 258;
    *(_BYTE *)(a2 + 40) = 1;
    *(_WORD *)(a2 + 44) = 3;
    *(_DWORD *)(a2 + 48) = -2;
    *(_DWORD *)(a2 + 52) = -2;
    v10 = *(_DWORD **)(a1 + 216);
    if ( v10 && ((*v10 - 4) & 0xFFFFFFFD) == 0 )
    {
      *(_WORD *)(a2 + 44) = 7;
LABEL_28:
      *(_QWORD *)(a2 + 64) = 0LL;
      *(_DWORD *)(a2 + 60) = 0;
      *(_DWORD *)(a2 + 56) = -65536;
    }
  }
  else if ( *(_BYTE *)(a1 + 60) )
  {
    *(_DWORD *)(a2 + 32) = 2;
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v14 + 2, *(unsigned __int8 *)(a1 + 60) + 2, 2u);
    v11 = (WORD1(v14) >> 1) & 7;
    *(_WORD *)(a2 + 41) = 258;
    *(_BYTE *)(a2 + 40) = 1;
    *(_DWORD *)(a2 + 48) = -2;
    *(_DWORD *)(a2 + 36) = 1 << v11;
    *(_WORD *)(a2 + 44) = 3;
    *(_DWORD *)(a2 + 52) = -2;
    v12 = *(_DWORD **)(a1 + 216);
    if ( v12 )
    {
      if ( ((*v12 - 4) & 0xFFFFFFFD) == 0 )
      {
        *(_WORD *)(a2 + 44) = 7;
        goto LABEL_28;
      }
    }
  }
  return 0LL;
}
