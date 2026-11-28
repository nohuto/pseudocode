/*
 * XREFs of QueryValueInternalA @ 0x180088C6C
 * Callers:
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x180087CBC (-_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ.c)
 *     RegGetValueA @ 0x1800887E0 (RegGetValueA.c)
 * Callees:
 *     NullTerminateRegExpandSzString @ 0x18004ED60 (NullTerminateRegExpandSzString.c)
 *     RegQueryValueExA @ 0x180088FB0 (RegQueryValueExA.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall QueryValueInternalA(HKEY hKey, LPCSTR lpValueName, int a3, DWORD *a4, LPBYTE a5, LPDWORD a6)
{
  BYTE *lpData; // rsi
  unsigned int v10; // r15d
  DWORD *v11; // r12
  DWORD *lpcbData; // rcx
  LSTATUS Value; // eax
  LPDWORD v14; // rdx
  unsigned int *v15; // rdi
  DWORD Type; // ebx
  bool v17; // zf
  __int64 v19; // rdx
  int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  bool v23; // cc
  int v24; // eax
  ULONG v25; // eax
  __int64 v26; // rdx
  BYTE v27; // r8
  unsigned int v28; // eax
  unsigned int v29; // r14d
  DWORD v30; // ecx
  DWORD cbData; // [rsp+38h] [rbp-40h]
  _DWORD v32[4]; // [rsp+40h] [rbp-38h] BYREF

  lpData = a5;
  LODWORD(a5) = 0;
  v32[0] = 0;
  if ( lpData )
    v10 = *a6;
  else
    v10 = 0;
  v11 = (DWORD *)&a5;
  lpcbData = v32;
  if ( a4 )
    v11 = a4;
  if ( a6 )
    lpcbData = a6;
  a6 = lpcbData;
  Value = RegQueryValueExA(hKey, lpValueName, 0LL, v11, lpData, lpcbData);
  v14 = a6;
  v15 = 0LL;
  Type = Value;
  if ( a6 != v32 )
    v15 = a6;
  if ( *v11 == 1 )
  {
    if ( !v15 )
      goto LABEL_12;
    goto LABEL_26;
  }
  if ( *v11 == 2 )
  {
    v24 = a3 & 0x10000000;
    if ( !v15 )
    {
      if ( v24 )
        goto LABEL_12;
LABEL_51:
      *v11 = 1;
      goto LABEL_12;
    }
    if ( !v24 )
    {
      LOBYTE(cbData) = 1;
      v25 = NullTerminateRegExpandSzString(hKey, lpValueName, v11, lpData, v15, v10, Type, cbData);
      v14 = a6;
      Type = v25;
      goto LABEL_51;
    }
LABEL_26:
    if ( Type )
    {
      if ( Type != 234 )
        goto LABEL_12;
    }
    else if ( lpData )
    {
      v19 = *v15;
      if ( !(_DWORD)v19 || lpData[(unsigned int)(v19 - 1)] )
      {
        v20 = 1;
        if ( (int)v19 + 1 > v10 || (int)v19 + 1 < (unsigned int)v19 )
          Type = 234;
        else
          lpData[v19] = 0;
      }
      else
      {
        v20 = 0;
      }
      v21 = *v15;
      v22 = v19 + v20;
      v14 = a6;
      if ( *v15 <= v22 )
        v21 = v22;
      *v15 = v21;
      goto LABEL_12;
    }
    ++*v15;
    goto LABEL_12;
  }
  if ( *v11 == 7 && v15 )
  {
    if ( Value )
    {
      if ( Value == 234 )
LABEL_55:
        *v15 += 2;
    }
    else
    {
      if ( !lpData )
        goto LABEL_55;
      v26 = *v15;
      if ( (unsigned int)v26 < 2 )
      {
        if ( (_DWORD)v26 != 1 || (v28 = 1, *lpData) )
          v28 = 2;
      }
      else
      {
        v27 = lpData[(unsigned int)(v26 - 1)];
        if ( lpData[(unsigned int)(v26 - 2)] )
          v28 = (v27 != 0) + 1;
        else
          v28 = v27 != 0;
      }
      v29 = v28 + v26;
      if ( v28 + (unsigned int)v26 > v10 || v29 < (unsigned int)v26 )
      {
        Type = 234;
      }
      else if ( v28 )
      {
        memset_0(&lpData[v26], 0, v28);
      }
      v14 = a6;
      if ( *v15 > v29 )
        v29 = *v15;
      *v15 = v29;
    }
  }
LABEL_12:
  if ( Type && Type != 234 )
    return Type;
  switch ( *v11 )
  {
    case 0u:
      v30 = Type;
      if ( (a3 & 1) == 0 )
        return 1630;
      return v30;
    case 1u:
      v17 = (a3 & 2) == 0;
      goto LABEL_20;
    case 2u:
      v17 = (a3 & 4) == 0;
LABEL_20:
      if ( !v17 )
        return Type;
      return 1630;
    case 3u:
      if ( (a3 & 8) == 0 )
        return 1630;
      if ( (unsigned __int16)a3 == 72 )
      {
        v23 = *v14 <= 8;
      }
      else
      {
        if ( (unsigned __int16)a3 != 24 )
          return Type;
        v23 = *v14 <= 4;
      }
      if ( !v23 )
        return 1629;
      return Type;
    case 4u:
      v17 = (a3 & 0x10) == 0;
      goto LABEL_20;
    case 7u:
      v17 = (a3 & 0x20) == 0;
      goto LABEL_20;
    case 0xBu:
      v17 = (a3 & 0x40) == 0;
      goto LABEL_20;
  }
  if ( (_WORD)a3 != 0xFFFF )
    return 1630;
  return Type;
}
