/*
 * XREFs of ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400143D8
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013DA0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x140065684 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x1400A869C (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall _ReadPolicies(HKEY hKey, unsigned int *a2, struct _tagEASPolicy **a3)
{
  DWORD v3; // r13d
  HKEY v4; // r15
  unsigned int v5; // r14d
  unsigned int v6; // ebx
  LSTATUS v7; // eax
  char *v8; // rdi
  SIZE_T v9; // rdx
  WCHAR *v10; // rsi
  BYTE *v11; // r12
  __int64 v12; // r8
  LSTATUS v13; // eax
  int v14; // r15d
  unsigned int v15; // eax
  __int128 v16; // xmm0
  BYTE *pData; // xmm1_8
  __int64 v18; // rax
  struct tagPROPVARIANT *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  LPDWORD lpcSubKeys; // [rsp+28h] [rbp-59h]
  const wchar_t *lpcbMaxSubKeyLen; // [rsp+30h] [rbp-51h]
  LPDWORD lpcbMaxClassLen; // [rsp+38h] [rbp-49h]
  DWORD cValues; // [rsp+68h] [rbp-19h] BYREF
  DWORD cbMaxValueLen; // [rsp+6Ch] [rbp-15h] BYREF
  DWORD cchValueName; // [rsp+70h] [rbp-11h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-Dh] BYREF
  DWORD Type; // [rsp+78h] [rbp-9h] BYREF
  struct tagPROPVARIANT v31; // [rsp+80h] [rbp-1h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+100h] [rbp+7Fh] BYREF

  v3 = 0;
  v4 = hKey;
  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  v5 = 0;
  v31.bstrblobVal.pData = 0LL;
  *a2 = 0;
  *a3 = 0LL;
  *(_OWORD *)&v31.vt = 0LL;
  if ( !hKey )
    return 0;
  v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, &cbMaxValueNameLen, &cbMaxValueLen, 0LL, 0LL);
  v6 = v7;
  if ( v7 )
  {
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0xC0070000;
    LODWORD(lpcSubKeys) = 496;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v6,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"RegQueryInfoKey",
      &pPassword);
    return v6;
  }
  if ( !cValues )
    return 0;
  v8 = (char *)LocalAlloc(0, 32LL * cValues);
  if ( !v8 )
  {
    v6 = -1073741801;
    LODWORD(lpcSubKeys) = 510;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pPassword);
    return v6;
  }
  v9 = 2LL * ++cbMaxValueNameLen;
  v10 = (WCHAR *)LocalAlloc(0x40u, v9);
  if ( !v10 )
  {
    v6 = -1073741801;
    LODWORD(lpcSubKeys) = 519;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pPassword);
LABEL_41:
    LocalFree(v8);
    return v6;
  }
  v11 = (BYTE *)LocalAlloc(0x40u, cbMaxValueLen);
  if ( v11 )
  {
    while ( v3 < cValues )
    {
      cchValueName = cbMaxValueNameLen;
      cbData = cbMaxValueLen;
      Type = 0;
      v31.vt = 0;
      v13 = RegEnumValueW(v4, v3, v10, &cchValueName, 0LL, &Type, v11, &cbData);
      v6 = v13;
      if ( v13 )
      {
        if ( v13 > 0 )
          v6 = (unsigned __int16)v13 | 0xC0070000;
        lpcbMaxClassLen = (LPDWORD)&pPassword;
        lpcbMaxSubKeyLen = L"RegEnumValue";
        LODWORD(lpcSubKeys) = 552;
        goto LABEL_33;
      }
      v10[cchValueName] = 0;
      v14 = _o__wtoi(v10);
      if ( v14 > 0 )
      {
        v15 = _RegValueToVariant(Type, cbData, v11, &v31);
        v6 = v15;
        if ( v15 != -1073282985 )
        {
          if ( v15 )
          {
            lpcbMaxClassLen = (LPDWORD)v10;
            lpcbMaxSubKeyLen = L"_RegValueToVariant";
            LODWORD(lpcSubKeys) = 574;
LABEL_33:
            v12 = v6;
            goto LABEL_15;
          }
          if ( v14 == 5 || v14 == 8 )
          {
            v31.vt = 11;
            if ( v31.lVal )
              v31.iVal = -1;
            else
              v31.iVal = 0;
          }
          v16 = *(_OWORD *)&v31.vt;
          pData = v31.bstrblobVal.pData;
          v18 = 32LL * v5;
          v31.vt = 0;
          ++v5;
          *(_OWORD *)&v8[v18 + 8] = v16;
          *(_DWORD *)&v8[v18] = v14;
          *(_QWORD *)&v8[v18 + 24] = pData;
        }
      }
      else
      {
        LODWORD(lpcSubKeys) = 560;
        DbgPrintfW(
          v6 + 1,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          3221225485LL,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          lpcSubKeys,
          L"Invalid policy id",
          v10);
      }
      v4 = hKey;
      ++v3;
    }
    v6 = 0;
    *a2 = v5;
    *a3 = (struct _tagEASPolicy *)v8;
    v8 = 0LL;
  }
  else
  {
    v12 = 3221225495LL;
    lpcbMaxClassLen = (LPDWORD)&pPassword;
    v6 = -1073741801;
    lpcbMaxSubKeyLen = L"LocalAlloc";
    LODWORD(lpcSubKeys) = 527;
LABEL_15:
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v12,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      lpcbMaxSubKeyLen,
      lpcbMaxClassLen);
  }
  LocalFree(v10);
  if ( v11 )
    LocalFree(v11);
  if ( v8 )
  {
    if ( v5 )
    {
      v19 = (struct tagPROPVARIANT *)(v8 + 8);
      do
      {
        _myVariantClear(v19);
        v19 = (struct tagPROPVARIANT *)(v20 + 32);
      }
      while ( v21 != 1 );
    }
    goto LABEL_41;
  }
  return v6;
}
