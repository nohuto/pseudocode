/*
 * XREFs of IppCompareSortAddressInfo
 * Callers:
 *     IppCompareSortAddressInfoQSortProc
 *     IppCreateSortedAddressPairs
 *     IppTraceSortedAddressPairs
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompareSortAddressInfo(__int64 a1, char *a2, _DWORD *a3)
{
  char v3; // al
  unsigned __int8 v5; // r9
  char v7; // cl
  char v8; // r11
  char v9; // bl
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  unsigned __int8 v12; // cl
  bool v13; // cc
  unsigned int v14; // ecx
  bool v15; // cf
  unsigned __int8 v16; // di
  bool v17; // cf
  unsigned __int8 v18; // cl
  unsigned __int8 v19; // r8
  int v20; // ecx
  bool v21; // cc
  bool v22; // r11
  bool v23; // al
  unsigned int v24; // eax
  bool v25; // cc
  unsigned __int8 v26; // al
  bool v27; // cc
  unsigned __int8 v28; // r8
  bool v29; // cc
  __int64 result; // rax
  bool v31; // zf

  v3 = *(_BYTE *)a1;
  v5 = *a2;
  v7 = *a2 & 1;
  if ( (v3 & 1) != 0 )
  {
    *a3 = 16;
    if ( v7 )
    {
      return 0LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( v7 )
  {
    result = 1LL;
    *a3 = 16;
    return result;
  }
  v8 = *(_BYTE *)(a1 + 1);
  v9 = a2[1];
  if ( ((v8 & 4) != 0) != ((v9 & 4) != 0) )
  {
    *a3 = 17;
    v31 = (v8 & 4) == 0;
    goto LABEL_36;
  }
  if ( (((unsigned __int8)v3 ^ v5) & 2) != 0 )
  {
    *a3 = 32;
    v31 = (v3 & 2) == 0;
LABEL_36:
    if ( v31 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( ((v3 & 4) != 0) != ((v5 & 4) != 0) )
  {
    *a3 = 48;
    if ( (v3 & 4) == 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( (((unsigned __int8)v3 ^ v5) & 8) != 0 )
  {
    *a3 = 80;
    if ( (v3 & 8) == 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( (v8 & 1) != (v9 & 1) )
  {
    *a3 = 81;
    if ( (v8 & 1) == 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v10 = *(_DWORD *)(a1 + 8);
  if ( v10 != -1 )
  {
    v11 = *((_DWORD *)a2 + 2);
    if ( v11 != -1 && v10 != v11 )
    {
      *a3 = 96;
      if ( v10 > v11 )
      {
        return 1LL;
      }
      return 0xFFFFFFFFLL;
    }
  }
  if ( *(_DWORD *)(a1 + 32) == *((_DWORD *)a2 + 8) )
  {
    v12 = *(_BYTE *)(a1 + 28);
    v13 = v12 <= (unsigned __int8)a2[28];
    if ( v12 != a2[28] )
    {
      *a3 = 97;
      if ( !v13 )
      {
        return 1LL;
      }
      return 0xFFFFFFFFLL;
    }
  }
  if ( (unsigned __int8)v3 >> 7 != v5 >> 7 )
  {
    *a3 = 112;
    if ( v3 >= 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v14 = *(_DWORD *)(a1 + 4);
  v15 = v14 < *((_DWORD *)a2 + 1);
  if ( v14 != *((_DWORD *)a2 + 1) )
  {
    *a3 = 113;
    if ( v15 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v16 = *(_BYTE *)(a1 + 12);
  v17 = v16 < (unsigned __int8)a2[12];
  if ( v16 != a2[12] )
  {
    *a3 = 128;
    if ( v17 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( ((v3 & 0x10) != 0) != ((v5 & 0x10) != 0) )
  {
    *a3 = 272;
    if ( (v3 & 0x10) != 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v18 = *(_BYTE *)(a1 + 14);
  v19 = a2[14];
  if ( v18 != v19 )
  {
    *a3 = 288;
    if ( v18 >= v19 )
    {
      if ( v16 > v19 )
      {
        return 1LL;
      }
    }
    else if ( v18 >= v16 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v20 = *(_DWORD *)(a1 + 16);
  v21 = v20 <= *((_DWORD *)a2 + 4);
  if ( v20 != *((_DWORD *)a2 + 4) )
  {
    *a3 = 304;
    if ( !v21 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( ((v3 & 0x20) != 0) != ((v5 & 0x20) != 0) )
  {
    *a3 = 336;
    if ( (v3 & 0x20) == 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v22 = (v8 & 2) != 0;
  if ( v22 != ((v9 & 2) != 0) )
  {
    *a3 = 337;
    if ( !v22 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v23 = (v3 & 0x40) != 0;
  if ( v23 != ((v5 & 0x40) != 0) )
  {
    *a3 = 368;
    if ( v23 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v24 = *(_DWORD *)(a1 + 24);
  v25 = v24 <= *((_DWORD *)a2 + 6);
  if ( v24 != *((_DWORD *)a2 + 6) )
  {
    *a3 = 369;
    if ( !v25 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v26 = *(_BYTE *)(a1 + 20);
  v27 = v26 <= (unsigned __int8)a2[20];
  if ( v26 != a2[20] )
  {
    *a3 = 370;
    if ( v27 )
    {
      return 0xFFFFFFFFLL;
    }
    return 1LL;
  }
  v28 = *(_BYTE *)(a1 + 13);
  v29 = v28 <= (unsigned __int8)a2[13];
  if ( v28 == a2[13] )
  {
    *a3 = 416;
    return 0LL;
  }
  else
  {
    result = 0xFFFFFFFFLL;
    *a3 = 400;
    if ( !v29 )
    {
      return 1LL;
    }
  }
  return result;
}
