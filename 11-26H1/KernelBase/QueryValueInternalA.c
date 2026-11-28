/*
 * XREFs of QueryValueInternalA @ 0x18003CD04
 * Callers:
 *     RegGetValueA @ 0x18003C840 (RegGetValueA.c)
 * Callees:
 *     RegQueryValueExA @ 0x18003D040 (RegQueryValueExA.c)
 *     NullTerminateRegExpandSzString @ 0x18003D9C0 (NullTerminateRegExpandSzString.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall QueryValueInternalA(HKEY a1, const CHAR *a2, int a3, DWORD *a4, LPBYTE lpData, LPDWORD a6)
{
  int v7; // r14d
  unsigned int v9; // r15d
  DWORD *v10; // r13
  DWORD *lpcbData; // rcx
  LSTATUS Value; // eax
  LPDWORD v13; // rdx
  unsigned int *v14; // rdi
  DWORD cbData; // ebx
  size_t v16; // r8
  bool v17; // zf
  __int64 v19; // rdx
  int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  bool v23; // cc
  int v24; // eax
  DWORD v25; // eax
  __int64 v26; // rdx
  BYTE v27; // r9
  int v28; // eax
  unsigned int v29; // r14d
  unsigned int v30; // eax
  DWORD v31; // ecx
  bool v32; // zf
  DWORD Type; // [rsp+38h] [rbp-60h]
  int v34; // [rsp+40h] [rbp-58h] BYREF
  int v35; // [rsp+44h] [rbp-54h] BYREF
  LPDWORD v36; // [rsp+C8h] [rbp+30h]

  v7 = (int)a2;
  v35 = 0;
  v34 = 0;
  if ( lpData )
    v9 = *a6;
  else
    v9 = 0;
  v10 = (DWORD *)&v35;
  lpcbData = (DWORD *)&v34;
  if ( a4 )
    v10 = a4;
  if ( a6 )
    lpcbData = a6;
  v36 = lpcbData;
  Value = RegQueryValueExA(a1, a2, 0LL, v10, lpData, lpcbData);
  v13 = v36;
  v14 = 0LL;
  cbData = Value;
  v16 = 1LL;
  if ( v36 != (LPDWORD)&v34 )
    v14 = v36;
  if ( *v10 == 1 )
  {
    if ( !v14 )
      goto LABEL_12;
    goto LABEL_26;
  }
  if ( *v10 == 2 )
  {
    v24 = a3 & 0x10000000;
    if ( !v14 )
    {
      if ( v24 )
        goto LABEL_12;
LABEL_51:
      *v10 = 1;
      goto LABEL_12;
    }
    if ( !v24 )
    {
      LOBYTE(Type) = 1;
      v25 = NullTerminateRegExpandSzString((int)a1, v7, (int)v10, (int)lpData, (__int64)v14, v9, cbData, Type);
      v13 = v36;
      cbData = v25;
      goto LABEL_51;
    }
LABEL_26:
    if ( cbData )
    {
      if ( cbData != 234 )
        goto LABEL_12;
    }
    else if ( lpData )
    {
      v19 = *v14;
      if ( !(_DWORD)v19 || lpData[(unsigned int)(v19 - 1)] )
      {
        v20 = 1;
        if ( (int)v19 + 1 > v9 || (int)v19 + 1 < (unsigned int)v19 )
          cbData = 234;
        else
          lpData[v19] = 0;
      }
      else
      {
        v20 = 0;
      }
      v21 = *v14;
      v22 = v19 + v20;
      v13 = v36;
      if ( *v14 <= v22 )
        v21 = v22;
      *v14 = v21;
      goto LABEL_12;
    }
    ++*v14;
    goto LABEL_12;
  }
  if ( *v10 != 7 || !v14 )
    goto LABEL_12;
  if ( !Value )
  {
    if ( !lpData )
      goto LABEL_55;
    v26 = *v14;
    if ( (unsigned int)v26 < 2 )
    {
      if ( (_DWORD)v26 != 1 )
        goto LABEL_67;
      v32 = *lpData == 0;
    }
    else
    {
      v27 = lpData[(unsigned int)(v26 - 1)];
      if ( !lpData[(unsigned int)(v26 - 2)] )
      {
        v28 = v27 != 0;
        v16 = v27 != 0;
        goto LABEL_68;
      }
      v32 = v27 == 0;
    }
    if ( v32 )
    {
      v28 = 1;
LABEL_68:
      v29 = v28 + v26;
      if ( v28 + (int)v26 > v9 || v29 < (unsigned int)v26 )
      {
        cbData = 234;
      }
      else if ( v28 )
      {
        memset_0(&lpData[v26], 0, v16);
      }
      v30 = *v14;
      v13 = v36;
      if ( *v14 <= v29 )
        v30 = v29;
      *v14 = v30;
      goto LABEL_12;
    }
LABEL_67:
    v28 = 2;
    v16 = 2LL;
    goto LABEL_68;
  }
  if ( Value == 234 )
LABEL_55:
    *v14 += 2;
LABEL_12:
  if ( cbData && cbData != 234 )
    return cbData;
  switch ( *v10 )
  {
    case 0u:
      v31 = cbData;
      if ( (a3 & 1) == 0 )
        return 1630;
      return v31;
    case 1u:
      v17 = (a3 & 2) == 0;
      goto LABEL_20;
    case 2u:
      v17 = (a3 & 4) == 0;
LABEL_20:
      if ( !v17 )
        return cbData;
      return 1630;
    case 3u:
      if ( (a3 & 8) == 0 )
        return 1630;
      if ( (unsigned __int16)a3 == 72 )
      {
        v23 = *v13 <= 8;
      }
      else
      {
        if ( (unsigned __int16)a3 != 24 )
          return cbData;
        v23 = *v13 <= 4;
      }
      if ( !v23 )
        return 1629;
      return cbData;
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
  return cbData;
}
