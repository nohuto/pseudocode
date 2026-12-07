/*
 * XREFs of IppValidateGlobalRwParameters
 * Callers:
 *     IppInitializeProtocolSettings
 *     IppValidateSetAllGlobalParameters
 * Callees:
 *     Ipv4AddressType
 */

__int64 __fastcall IppValidateGlobalRwParameters(int *a1, __int64 a2)
{
  int v4; // ecx
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // r8d
  int v8; // r9d
  unsigned int v9; // ecx
  int v10; // r10d
  int v11; // r9d
  int v12; // eax
  unsigned int v13; // eax
  int v15; // ecx
  char v16; // al
  unsigned int v17; // eax
  int v18; // eax
  char v19; // cl

  if ( *(_DWORD *)a2 != -1 && a1 == &Ipv4Global && *(_DWORD *)a2 )
  {
    return 3221225485LL;
  }
  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 == -1 )
  {
    v5 = a1[4959];
  }
  else
  {
    v5 = 2 * v4;
    if ( (unsigned int)(2 * v4) >> 1 != v4 )
    {
      v5 = -1;
    }
  }
  v6 = *(_DWORD *)(a2 + 8);
  if ( v6 == -1 )
  {
    v7 = a1[4955];
  }
  else
  {
    v7 = 2 * v6;
    if ( (unsigned int)(2 * v6) >> 1 != v6 )
    {
      v7 = -1;
    }
  }
  v8 = *(_DWORD *)(a2 + 12);
  if ( v8 == -1 )
  {
    v9 = a1[4956];
  }
  else
  {
    v9 = 2 * v8;
    if ( (unsigned int)(2 * v8) >> 1 != v8 )
    {
      v9 = -1;
    }
  }
  v10 = *(_DWORD *)(a2 + 20);
  if ( v10 == -1 )
  {
    v11 = a1[4958];
  }
  else
  {
    v11 = 2 * v10;
    if ( (unsigned int)(2 * v10) >> 1 != v10 )
    {
      v11 = -1;
    }
  }
  if ( v9 > v7 )
  {
    return 3221225485LL;
  }
  if ( v11 + v5 >= v9 )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 24) - 256) <= 0xFFFFFEFE )
  {
    return 3221225485LL;
  }
  v12 = *(_DWORD *)(a2 + 120);
  if ( v12 != -1 && (a1 == (int *)&Ipv6Global || (unsigned int)(v12 - 352) > 0xE0) )
  {
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a2 + 44) != 0xFF || (unsigned int)(*(_DWORD *)(a2 + 60) - 101) <= 0xFFFFFF99 )
  {
    return 3221225485LL;
  }
  v13 = *(_DWORD *)(a2 + 64);
  if ( v13 != -1 )
  {
    if ( v13 < 2 )
    {
      if ( a1 != &Ipv4Global )
      {
        return 3221225485LL;
      }
    }
    else if ( v13 != 2 )
    {
      return 3221225485LL;
    }
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 88) + 1) > 3 )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 92) + 1) > 3 )
  {
    return 3221225485LL;
  }
  v15 = *(_DWORD *)(a2 + 96);
  if ( v15 != -1 && ((unsigned int)(v15 - 2) > 2 || v15 == 2 && a1 == (int *)&Ipv6Global) )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 100) - 4) <= 0xFFFFFFFA
    || a1 == &Ipv4Global
    && (*(_DWORD *)(a2 + 68) != -1 && Ipv4AddressType((const UCHAR *)(a2 + 68)) != NlatUnicast
     || (unsigned int)(*(_DWORD *)(a2 + 84) - 33) <= 0xFFFFFFDD
     || ((*(_BYTE *)(a2 + 128) + 1) & 0xFE) != 0) )
  {
    return 3221225485LL;
  }
  v16 = *(_BYTE *)(a2 + 130);
  if ( v16 != -1 && ((unsigned __int8)(v16 - 1) > 0xFu || KeGetCurrentIrql()) )
  {
    return 3221225485LL;
  }
  v17 = *(_DWORD *)(a2 + 132);
  if ( v17 != -1 && (v17 > 2 || KeGetCurrentIrql()) )
  {
    return 3221225485LL;
  }
  v18 = *(_DWORD *)(a2 + 144);
  if ( v18 > 2 )
  {
    return 3221225485LL;
  }
  v19 = *(_BYTE *)(a2 + 113);
  if ( v19 != -1 && v18 != -1 && !(v19 ? v18 == 1 : v18 == 0) )
  {
    return 3221225485LL;
  }
  if ( !*(_DWORD *)(a2 + 148)
    || *(_BYTE *)(a2 + 153) != 0xFF && a1 == &Ipv4Global
    || *(_BYTE *)(a2 + 154) != 0xFF && a1 == &Ipv4Global )
  {
    return 3221225485LL;
  }
  return 0LL;
}
