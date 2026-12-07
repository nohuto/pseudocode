/*
 * XREFs of PciDevice_QueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryPowerCapabilities
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  _DWORD *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _DWORD *v11; // rax
  _BYTE *v12; // rdx
  int v13; // ecx
  _BYTE *v14; // r8
  unsigned int v15; // ecx
  char v16; // al
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // edx
  int v22; // eax
  __int64 v24; // rcx
  int v25; // eax
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v4 + 8) = (*(_DWORD *)(a3 + 36) >> 5) & 7 | ((*(_DWORD *)(a3 + 36) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 216) && *(_QWORD *)(a3 + 232) )
  {
    *(_DWORD *)(v4 + 4) |= 0x40u;
  }
  else
  {
    *(_DWORD *)(v4 + 4) &= ~0x40u;
  }
  v5 = *(_QWORD *)(a3 + 216);
  v6 = (_DWORD *)(v4 + 12);
  ResultLength = 0;
  if ( v5
    && (v24 = *(_QWORD *)(v5 + 32)) != 0
    && ((*(_DWORD *)v24 - 4) & 0xFFFFFFFD) == 0
    && (*(_WORD *)(v24 + 80) & 0x100) != 0
    && (v25 = *(unsigned __int16 *)(v24 + 2122), (_WORD)v25) )
  {
    *v6 = v25;
  }
  else
  {
    v7 = *(_QWORD *)(a3 + 144);
    if ( v7 )
    {
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v7 + 280), DevicePropertyUINumber, 4u, v6, &ResultLength);
    }
  }
  v8 = *(_QWORD *)(a3 + 224);
  if ( v8 && *(_BYTE *)(v8 + 209) )
  {
    *(_DWORD *)(v4 + 4) |= 8u;
  }
  v9 = *(_QWORD *)(a3 + 224);
  if ( v9 && *(_BYTE *)(v9 + 5) || !*(_BYTE *)(a3 + 52) && _bittest64((const signed __int64 *)(a3 + 1688), 0x28u) )
  {
    *(_DWORD *)(v4 + 4) |= 0x10u;
  }
  v10 = *(_QWORD *)(a3 + 224);
  if ( v10 && *(_BYTE *)(v10 + 4) )
  {
    *(_DWORD *)(v4 + 4) |= 0x200u;
  }
  if ( *(_BYTE *)(a3 + 45) == 6 )
  {
    v12 = (_BYTE *)(a3 + 46);
    if ( !*(_BYTE *)(a3 + 46) )
    {
      *(_DWORD *)(v4 + 4) |= 0x100u;
      v13 = *(_DWORD *)(v4 + 4) | 0x200;
      *(_DWORD *)(v4 + 4) = v13;
      goto LABEL_15;
    }
  }
  v11 = *(_DWORD **)(a3 + 216);
  v12 = (_BYTE *)(a3 + 46);
  if ( !v11 || *v11 != 10 )
  {
    *(_DWORD *)(v4 + 4) &= ~0x100u;
    v13 = *(_DWORD *)(v4 + 4);
LABEL_15:
    v14 = v12;
    goto LABEL_16;
  }
  *(_DWORD *)(v4 + 4) |= 0x100u;
  v14 = (_BYTE *)(a3 + 46);
  v13 = *(_DWORD *)(v4 + 4);
LABEL_16:
  if ( _bittest64((const signed __int64 *)(a3 + 1688), 0x26u) )
  {
    v13 |= 0x100000u;
    v14 = v12;
    *(_DWORD *)(v4 + 4) = v13;
  }
  v15 = v13 & 0xFFDFFFFF;
  *(_DWORD *)(v4 + 4) = v15;
  v16 = *(_BYTE *)(a3 + 45);
  if ( !v16 )
  {
    if ( *v14 == 1 )
    {
      goto LABEL_20;
    }
LABEL_25:
    v18 = v15;
    goto LABEL_26;
  }
  if ( v16 != 3 || *v14 )
  {
    goto LABEL_25;
  }
LABEL_20:
  v17 = *(_QWORD *)(a3 + 144);
  v18 = v15;
  if ( v17 )
  {
    v19 = *(_QWORD *)(v17 + 144);
    if ( v19 )
    {
      if ( (*(_DWORD *)(v19 + 916) & 8) != 0 )
      {
        v18 = v15 | 0x200000;
        *(_DWORD *)(v4 + 4) = v15 | 0x200000;
      }
    }
  }
LABEL_26:
  v20 = v18;
  v21 = v18 & 0xFFBFFFFF;
  v22 = v20 | 0x400000;
  if ( ((*(_QWORD *)(a3 + 1688) >> 41) & 1LL) != 0 )
  {
    v21 = v22;
  }
  *(_DWORD *)(v4 + 4) = v21;
  return PciQueryPowerCapabilities(a3, v4);
}
