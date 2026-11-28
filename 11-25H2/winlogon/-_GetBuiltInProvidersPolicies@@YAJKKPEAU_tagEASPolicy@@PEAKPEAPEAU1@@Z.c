/*
 * XREFs of ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400A5E6C
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013DA0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14001424C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x1400A7C54 (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
 */

__int64 __fastcall _GetBuiltInProvidersPolicies(
        int a1,
        unsigned int a2,
        struct _tagEASPolicy *a3,
        unsigned int *a4,
        struct _tagEASPolicy **a5)
{
  struct _tagEASPolicy *v5; // rbp
  unsigned int v6; // r14d
  unsigned int v10; // ebx
  unsigned int i; // edi
  bool v12; // zf
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 j; // rcx

  v5 = 0LL;
  *a4 = 0;
  v6 = 0;
  *a5 = 0LL;
  if ( a2 )
  {
    v5 = (struct _tagEASPolicy *)LocalAlloc(0x40u, 32LL * a2);
    if ( !v5 )
    {
      v10 = -1073741801;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225495LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        31,
        L"LocalAlloc",
        &pPassword);
      goto LABEL_24;
    }
    for ( i = 0; i < a2; ++i )
    {
      if ( a1 == 1 )
      {
        for ( j = 0LL; (unsigned int)j < 5; j = (unsigned int)(j + 1) )
        {
          if ( *((_DWORD *)a3 + 8 * i) == g_dwPasswordProvPolicies[j] )
            goto LABEL_12;
        }
      }
      else
      {
        if ( a1 == 3 )
        {
          v12 = *((_DWORD *)a3 + 8 * i) == 7;
        }
        else
        {
          if ( a1 != 4 )
          {
            v10 = -1073741811;
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              3221225485LL,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              65,
              L"Invalid Provider",
              &pPassword);
            goto LABEL_24;
          }
          v12 = *((_DWORD *)a3 + 8 * i) == 6;
        }
        if ( v12 )
        {
LABEL_12:
          v13 = 32LL * i;
          v14 = 32LL * v6;
          *(_DWORD *)((char *)v5 + v14) = *(_DWORD *)((char *)a3 + v13);
          v10 = _myVariantCopy(
                  (struct tagPROPVARIANT *)((char *)v5 + v14 + 8),
                  (struct tagPROPVARIANT *)((char *)a3 + v13 + 8));
          if ( v10 )
          {
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              v10,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              71,
              L"_myVariantCopy",
              &pPassword);
            goto LABEL_24;
          }
          ++v6;
        }
      }
    }
    *a4 = v6;
    v6 = 0;
    *a5 = v5;
    v5 = 0LL;
  }
  v10 = 0;
LABEL_24:
  _FreePolicies(v6, v5);
  return v10;
}
