/*
 * XREFs of EasEngineIsEASInstalled @ 0x1805A7904
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CDB60 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1805A7B7C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_CheckForControlledUsers@@YAJPEAXPEAH@Z @ 0x1805A7C48 (-_CheckForControlledUsers@@YAJPEAXPEAH@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1805A7E80 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1805A7EC0 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x1805A7F9C (-_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1805A813C (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_UnlockStore@@YAXPEAX@Z @ 0x1805A85A4 (-_UnlockStore@@YAXPEAX@Z.c)
 */

__int64 __fastcall EasEngineIsEASInstalled(int *a1)
{
  unsigned int v2; // esi
  struct _tagEASPolicy *v3; // r15
  HKEY v4; // r14
  unsigned int v5; // ebx
  bool v6; // zf
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int *v10; // [rsp+20h] [rbp-50h]
  HKEY hKey; // [rsp+40h] [rbp-30h] BYREF
  struct _tagEASPolicy *v12; // [rsp+48h] [rbp-28h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+60h] [rbp-10h]
  unsigned int v15; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v17; // [rsp+C0h] [rbp+50h] BYREF
  int v18; // [rsp+C8h] [rbp+58h] BYREF

  v14 = 0;
  v16 = 0;
  v17 = 0;
  v2 = 0;
  v18 = 0;
  v3 = 0LL;
  v15 = 0;
  v4 = 0LL;
  v12 = 0LL;
  hKey = 0LL;
  v13 = 0LL;
  if ( !a1 )
  {
    v5 = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      198,
      "Null Arg",
      &pszStart);
    goto LABEL_25;
  }
  v6 = g_bInitialized == 0;
  *a1 = 0;
  if ( v6 )
  {
    v5 = -1073283051;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221684245LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      206,
      L"Not initialized",
      &pszStart);
  }
  else
  {
    v7 = _LockStore((int)a1, (void **)&hKey);
    v5 = v7;
    if ( v7 )
    {
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v7,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        212,
        L"_LockStore",
        &pszStart);
      v4 = hKey;
    }
    else
    {
      v4 = hKey;
      v5 = _CheckForControlledUsers(hKey, a1);
      if ( !v5 )
      {
        if ( !*a1 )
        {
          v8 = _ReadPolicies(v4, &v15, &v12);
          v5 = v8;
          if ( v8 )
          {
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              v8,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              229,
              L"_ReadPolicies",
              &pszStart);
            v2 = v15;
            v3 = v12;
            goto LABEL_25;
          }
          v2 = v15;
          v3 = v12;
          if ( v15 )
          {
            v5 = _ParsePolicies(v15, v12, (struct _tagPasswordPolicies *)&v13, &v16, &v17, &v18);
            if ( v5 )
            {
              LODWORD(v10) = 242;
              DbgPrintfW(
                1u,
                L"(0x%08x) %ws:%u : %ws:%ws\n",
                v5,
                L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
                v10,
                "_ParsePolicies",
                &pszStart);
              goto LABEL_25;
            }
            if ( v14 == 1 || (_DWORD)v13 || *((_QWORD *)&v13 + 1) || DWORD1(v13) || v16 || v17 || v18 == 1 )
              *a1 = 1;
          }
        }
        v5 = 0;
        goto LABEL_25;
      }
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v5,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        216,
        L"_CheckForControlledUsers",
        &pszStart);
    }
  }
LABEL_25:
  _UnlockStore(v4);
  _FreePolicies(v2, v3);
  return v5;
}
