/*
 * XREFs of PciType2_SetResources
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciType2_SetResources(__int64 a1, __int64 a2)
{
  char v4; // dl
  char v5; // al
  __int16 v6; // cx
  int v8; // eax
  bool v9; // zf
  __int16 v10; // cx
  __int16 v11; // cx
  int v12; // eax
  __int16 v13; // cx
  __int16 v14; // cx
  int v15; // eax
  int v16; // eax
  _DWORD v17[20]; // [rsp+20h] [rbp-50h] BYREF

  memset(v17, 0, 0x48uLL);
  v4 = *(_BYTE *)(a2 + 120);
  v5 = *(_BYTE *)(a1 + 953);
  if ( v4 != v5 )
  {
    v6 = 1;
    if ( v5 != 1 )
    {
      if ( v5 == 3 )
      {
        v6 = 2;
      }
      else
      {
        v6 = 0;
      }
    }
    if ( !v4 && ((unsigned __int16)v6 & *(_WORD *)(a1 + 68)) == 0 )
    {
      goto LABEL_13;
    }
    return 3221225485LL;
  }
  if ( v4 )
  {
    if ( *(_DWORD *)(a2 + 128) )
    {
      return 3221225485LL;
    }
    v17[4] = *(_DWORD *)(a2 + 124);
  }
LABEL_13:
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v17[4], 0x10u, 4u);
  v17[17] = 0;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v17[17], 0x44u, 4u);
  v17[8] = 0;
  v17[7] = -1;
  v17[9] = -1;
  v17[11] = -1;
  v17[13] = -1;
  v17[10] = 0;
  v17[12] = 0;
  v17[14] = 0;
  if ( *(_BYTE *)(a2 + 160) )
  {
    v8 = *(_DWORD *)(a2 + 172) - 1;
    v17[7] = *(_DWORD *)(a2 + 164) & 0xFFFFF000;
    v9 = (*(_BYTE *)(a2 + 162) & 4) == 0;
    v17[8] = v8 + v17[7];
    v10 = *(_WORD *)(a1 + 1358);
    if ( v9 )
    {
      v11 = v10 & 0xFEFF;
    }
    else
    {
      v11 = v10 | 0x100;
    }
    *(_WORD *)(a1 + 1358) = v11;
  }
  if ( *(_BYTE *)(a2 + 180) )
  {
    v12 = *(_DWORD *)(a2 + 192) - 1;
    v17[9] = *(_DWORD *)(a2 + 184) & 0xFFFFF000;
    v9 = (*(_BYTE *)(a2 + 182) & 4) == 0;
    v17[10] = v12 + v17[9];
    v13 = *(_WORD *)(a1 + 1358);
    if ( v9 )
    {
      v14 = v13 & 0xFDFF;
    }
    else
    {
      v14 = v13 | 0x200;
    }
    *(_WORD *)(a1 + 1358) = v14;
  }
  if ( *(_BYTE *)(a2 + 200) )
  {
    v15 = *(_DWORD *)(a2 + 212) - 1;
    v17[11] = *(_DWORD *)(a2 + 204) & 0xFFFFFFFC;
    v17[12] = v15 + v17[11];
  }
  if ( *(_BYTE *)(a2 + 220) )
  {
    v16 = *(_DWORD *)(a2 + 232) - 1;
    v17[13] = *(_DWORD *)(a2 + 224) & 0xFFFFFFFC;
    v17[14] = v16 + v17[13];
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v17[7], 0x1Cu, 0x20u);
  return 0LL;
}
