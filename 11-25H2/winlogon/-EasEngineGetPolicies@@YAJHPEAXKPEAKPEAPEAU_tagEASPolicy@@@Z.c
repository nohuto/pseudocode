/*
 * XREFs of ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013DA0
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140012634 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140012820 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140012C30 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400131E0 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400143D8 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400A5E6C (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 */

__int64 __fastcall EasEngineGetPolicies(int a1, void *a2, unsigned int a3, unsigned int *a4, struct _tagEASPolicy **a5)
{
  unsigned int v7; // esi
  __int16 *v9; // rbp
  struct _tagEASPolicy **v10; // r14
  bool v11; // zf
  int v12; // ebx
  unsigned int BuiltInProvidersPolicies; // edi
  HKEY v14; // rbx
  __int16 *v16; // rax
  __int64 v17; // rdx
  struct _tagEASPolicy *v18; // rax
  __int16 v19; // cx
  PHKEY phkResult; // [rsp+20h] [rbp-68h]
  int phkResulta; // [rsp+20h] [rbp-68h]
  PHKEY phkResultb; // [rsp+20h] [rbp-68h]
  PHKEY phkResultc; // [rsp+20h] [rbp-68h]
  const wchar_t *v24; // [rsp+28h] [rbp-60h]
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v28; // [rsp+A8h] [rbp+20h] BYREF

  v7 = 0;
  v28 = 0;
  v9 = 0LL;
  hMem = 0LL;
  if ( !a4 || (v10 = a5) == 0LL )
  {
    BuiltInProvidersPolicies = -1073741811;
    v24 = L"Null Arg(s)";
    phkResulta = 323;
LABEL_19:
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      BuiltInProvidersPolicies,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      phkResulta,
      v24,
      &pPassword);
    goto LABEL_14;
  }
  v11 = g_bInitialized == 0;
  *a4 = 0;
  *v10 = 0LL;
  if ( v11 )
  {
    BuiltInProvidersPolicies = -1073283051;
    v24 = L"Not initialized";
    phkResulta = 331;
    goto LABEL_19;
  }
  hKey = 0LL;
  v12 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\EAS\\Policies", 0, 0x20019u, &hKey);
  if ( (unsigned int)(v12 - 2) > 1 )
  {
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0xC0070000;
  }
  else
  {
    v12 = 0;
  }
  BuiltInProvidersPolicies = v12;
  if ( !v12 )
  {
    v14 = hKey;
    hKey = 0LL;
    if ( !a1 && !a2 )
    {
      BuiltInProvidersPolicies = -1073741584;
      LODWORD(phkResult) = 344;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225712LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        phkResult,
        L"pSID is NULL",
        &pPassword);
      goto LABEL_12;
    }
    BuiltInProvidersPolicies = _ReadPolicies(v14, &v28, (struct _tagEASPolicy **)&hMem);
    if ( BuiltInProvidersPolicies )
    {
      LODWORD(phkResult) = 368;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        BuiltInProvidersPolicies,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        phkResult,
        L"_ReadPolicies",
        &pPassword);
      v7 = v28;
      v9 = (__int16 *)hMem;
    }
    else
    {
      v7 = v28;
      if ( !v28 )
      {
        v9 = (__int16 *)hMem;
LABEL_11:
        BuiltInProvidersPolicies = 0;
        goto LABEL_12;
      }
      if ( !a3 )
      {
        v18 = (struct _tagEASPolicy *)hMem;
        *a4 = v28;
        v7 = 0;
        *v10 = v18;
        goto LABEL_11;
      }
      v9 = (__int16 *)hMem;
      if ( ((a3 - 1) & 0xFFFFFFFC) != 0 )
        goto LABEL_11;
      if ( a3 == 2 )
        goto LABEL_11;
      BuiltInProvidersPolicies = _GetBuiltInProvidersPolicies(a3, v28, (struct _tagEASPolicy *)hMem, a4, v10);
      if ( !BuiltInProvidersPolicies )
        goto LABEL_11;
      LODWORD(phkResultc) = 398;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        BuiltInProvidersPolicies,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        phkResultc,
        L"_GetBuiltInProvidersPolicies",
        &pPassword);
    }
LABEL_12:
    if ( v14 )
      RegCloseKey(v14);
    goto LABEL_14;
  }
  LODWORD(phkResult) = 42;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    (unsigned int)v12,
    L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
    phkResult,
    L"RegOpenKeyEx",
    &pPassword);
  if ( hKey )
    RegCloseKey(hKey);
  LODWORD(phkResultb) = 337;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    (unsigned int)v12,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
    phkResultb,
    L"_LockStore",
    &pPassword);
LABEL_14:
  if ( v9 )
  {
    if ( v7 )
    {
      v16 = v9 + 4;
      v17 = v7;
      do
      {
        if ( v16 )
        {
          v19 = *v16;
          if ( (unsigned __int16)*v16 >= 2u && (v19 == 11 || v19 == 19) )
            *v16 = 0;
        }
        v16 += 16;
        --v17;
      }
      while ( v17 );
    }
    LocalFree(v9);
  }
  return BuiltInProvidersPolicies;
}
