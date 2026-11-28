/*
 * XREFs of ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1805A813C
 * Callers:
 *     EasEngineIsEASInstalled @ 0x1805A7904 (EasEngineIsEASInstalled.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1805A7B7C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1805A7E80 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall _ReadPolicies(HKEY hKey, unsigned int *a2, struct _tagEASPolicy **a3)
{
  int v3; // r12d
  struct _tagEASPolicy *v4; // r14
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  __int64 v7; // r8
  SIZE_T v8; // rdx
  WCHAR *v9; // r15
  BYTE *v10; // r13
  DWORD i; // ecx
  LSTATUS v12; // eax
  int v13; // ecx
  int v14; // r12d
  __int128 v15; // xmm0
  __int64 v16; // xmm1_8
  __int64 v17; // rax
  LPDWORD lpcSubKeys; // [rsp+28h] [rbp-69h]
  LPDWORD lpcSubKeysa; // [rsp+28h] [rbp-69h]
  const wchar_t *lpcbMaxSubKeyLen; // [rsp+30h] [rbp-61h]
  unsigned int v22; // [rsp+68h] [rbp-29h]
  DWORD cValues; // [rsp+6Ch] [rbp-25h] BYREF
  DWORD cbMaxValueLen; // [rsp+70h] [rbp-21h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-1Dh] BYREF
  DWORD cbData; // [rsp+78h] [rbp-19h] BYREF
  DWORD Type; // [rsp+7Ch] [rbp-15h] BYREF
  DWORD v28; // [rsp+80h] [rbp-11h]
  int v29; // [rsp+84h] [rbp-Dh]
  __int128 v30; // [rsp+88h] [rbp-9h]
  __int64 v31; // [rsp+98h] [rbp+7h]
  DWORD cbMaxValueNameLen; // [rsp+110h] [rbp+7Fh] BYREF

  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  v3 = 0;
  v22 = 0;
  v4 = 0LL;
  v31 = 0LL;
  *a2 = 0;
  *a3 = 0LL;
  v30 = 0LL;
  if ( !hKey )
    goto LABEL_2;
  v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, &cbMaxValueNameLen, &cbMaxValueLen, 0LL, 0LL);
  v5 = v6;
  if ( v6 )
  {
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0xC0070000;
    v7 = v5;
    lpcbMaxSubKeyLen = L"RegQueryInfoKey";
    LODWORD(lpcSubKeys) = 496;
    goto LABEL_7;
  }
  if ( !cValues )
  {
LABEL_2:
    v5 = 0;
    goto LABEL_46;
  }
  v4 = (struct _tagEASPolicy *)LocalAlloc(0, 32LL * cValues);
  if ( !v4 )
  {
    v7 = 3221225495LL;
    lpcbMaxSubKeyLen = L"LocalAlloc";
    v5 = -1073741801;
    LODWORD(lpcSubKeys) = 510;
LABEL_7:
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      lpcbMaxSubKeyLen,
      &pszStart);
    goto LABEL_46;
  }
  v8 = 2LL * ++cbMaxValueNameLen;
  v9 = (WCHAR *)LocalAlloc(0x40u, v8);
  if ( !v9 )
  {
    v5 = -1073741801;
    LODWORD(lpcSubKeys) = 519;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pszStart);
    goto LABEL_46;
  }
  v10 = (BYTE *)LocalAlloc(0x40u, cbMaxValueLen);
  if ( !v10 )
  {
    v5 = -1073741801;
    LODWORD(lpcSubKeys) = 527;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pszStart);
    goto LABEL_44;
  }
  for ( i = 0; ; i = v28 + 1 )
  {
    v28 = i;
    if ( i >= cValues )
    {
      *a2 = v3;
      *a3 = v4;
      v4 = 0LL;
      v5 = 0;
      goto LABEL_44;
    }
    cchValueName = cbMaxValueNameLen;
    cbData = cbMaxValueLen;
    Type = 0;
    LOWORD(v30) = 0;
    v12 = RegEnumValueW(hKey, i, v9, &cchValueName, 0LL, &Type, v10, &cbData);
    v5 = v12;
    if ( v12 )
      break;
    v9[cchValueName] = 0;
    v29 = _o__wtoi(v9);
    v13 = v29;
    if ( v29 <= 0 )
    {
      LODWORD(lpcSubKeysa) = 560;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225485LL,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        lpcSubKeysa,
        L"Invalid policy id",
        v9);
      continue;
    }
    if ( cbData )
    {
      if ( Type != 4 )
      {
        v14 = -2147024809;
        LODWORD(lpcSubKeysa) = 433;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          2147942487LL,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          lpcSubKeysa,
          L"invalid type",
          &pszStart);
        v13 = v29;
        goto LABEL_27;
      }
      LOWORD(v30) = 19;
      DWORD2(v30) = *(_DWORD *)v10;
    }
    v14 = 0;
LABEL_27:
    v5 = 0;
    if ( v14 )
      v5 = v14 | 0x40000000;
    if ( v5 == -1073282985 )
    {
      v3 = v22;
    }
    else
    {
      if ( v5 )
      {
        LODWORD(lpcSubKeysa) = 574;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v5,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          lpcSubKeysa,
          L"_RegValueToVariant",
          v9);
        v3 = v22;
        goto LABEL_44;
      }
      if ( v13 == 5 || v13 == 8 )
      {
        LOWORD(v30) = 11;
        if ( DWORD2(v30) )
          WORD4(v30) = -1;
        else
          WORD4(v30) = 0;
      }
      v15 = v30;
      LOWORD(v30) = 0;
      v16 = v31;
      v17 = 32LL * v22;
      v3 = ++v22;
      *(_OWORD *)((char *)v4 + v17 + 8) = v15;
      *(_DWORD *)((char *)v4 + v17) = v13;
      *(_QWORD *)((char *)v4 + v17 + 24) = v16;
    }
  }
  if ( v12 > 0 )
    v5 = (unsigned __int16)v12 | 0xC0070000;
  LODWORD(lpcSubKeysa) = 552;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v5,
    L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
    lpcSubKeysa,
    L"RegEnumValue",
    &pszStart);
LABEL_44:
  LocalFree(v9);
  if ( v10 )
    LocalFree(v10);
LABEL_46:
  _FreePolicies(v3, v4);
  return v5;
}
