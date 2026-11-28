/*
 * XREFs of ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x1801E90A8
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800D1450 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180100C3C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801ED684 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterIn_ea_1801ED684.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F8814 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804EC6EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall _ContainsInvokeVerbs(LPCWSTR pszStr2, int *const a2, LPCWSTR *a3, unsigned int a4)
{
  __int64 v4; // r12
  LPCWSTR *v5; // r14
  int *v6; // r13
  const WCHAR *v7; // r15
  char v8; // si
  const unsigned __int16 *v9; // r8
  WCHAR *v10; // rax
  const WCHAR *k; // rbx
  PWSTR v12; // rax
  PWSTR v13; // rdi
  int *v14; // rsi
  __int64 v15; // r15
  WCHAR *v16; // rax
  const WCHAR *j; // rbx
  PWSTR v18; // rax
  PWSTR v19; // rdi
  int *v20; // rsi
  __int64 v21; // r15
  WCHAR *v22; // rax
  const WCHAR *i; // rbx
  PWSTR v24; // rax
  PWSTR v25; // rdi
  int *v26; // rsi
  __int64 v27; // r15
  __int64 v28; // rbx
  char v30; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v34[56]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStart[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszStr2a[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR v37[264]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = pszStr2;
  v30 = 0;
  v8 = 0;
  if ( (int)StringCchPrintfW(v34, 49LL, L"CLSID\\%s", pszStr2) < 0 )
    return v8;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, v34, L"ImplementsVerbs", 2u, v37, 0x104u) >= 0 && v37[0] )
    {
      v22 = v37;
      do
      {
        for ( i = v22; i; ++i )
        {
          if ( *i != 32 )
            break;
        }
        v24 = StrChrW(i, 0x3Bu);
        v25 = v24;
        if ( v24 )
          *v24 = 0;
        if ( *i && (_DWORD)v4 )
        {
          v26 = v6;
          v27 = v4;
          do
          {
            if ( !StrCmpICW(*v5, i) )
            {
              v30 = 1;
              *v26 = 1;
            }
            ++v5;
            ++v26;
            --v27;
          }
          while ( v27 );
          v6 = a2;
          v5 = a3;
        }
        v22 = v25 + 1;
      }
      while ( v25 && *v22 );
      goto LABEL_72;
    }
    goto LABEL_73;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
  {
    if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, v34, L"ImplementsVerbs", 2u, pszStr2a, 0x104u) >= 0 && pszStr2a[0]
      || SHRegGetStringEx(HKEY_CLASSES_ROOT, v34, L"ImplementsVerbs_57785863", 2u, pszStr2a, 0x104u) >= 0 && pszStr2a[0] )
    {
      v16 = pszStr2a;
      do
      {
        for ( j = v16; j; ++j )
        {
          if ( *j != 32 )
            break;
        }
        v18 = StrChrW(j, 0x3Bu);
        v19 = v18;
        if ( v18 )
          *v18 = 0;
        if ( *j && (_DWORD)v4 )
        {
          v20 = v6;
          v21 = v4;
          do
          {
            if ( !StrCmpICW(*v5, j) )
            {
              v30 = 1;
              *v20 = 1;
            }
            ++v5;
            ++v20;
            --v21;
          }
          while ( v21 );
          v6 = a2;
          v5 = a3;
        }
        v16 = v19 + 1;
      }
      while ( v19 && *v16 );
      goto LABEL_72;
    }
    goto LABEL_73;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62059635>::GetImpl'::`2'::impl) )
  {
    if ( (SHRegGetStringEx(HKEY_CLASSES_ROOT, v34, L"ImplementsVerbs", 2u, pszStart, 0x104u) < 0 || !pszStart[0])
      && (SHRegGetStringEx(HKEY_CLASSES_ROOT, v34, L"ImplementsVerbs_57785863", 2u, pszStart, 0x104u) < 0 || !pszStart[0]) )
    {
      v9 = L"ImplementsVerbs_60813048";
      goto LABEL_17;
    }
LABEL_19:
    v10 = pszStart;
    do
    {
      for ( k = v10; k; ++k )
      {
        if ( *k != 32 )
          break;
      }
      v12 = StrChrW(k, 0x3Bu);
      v13 = v12;
      if ( v12 )
        *v12 = 0;
      if ( *k && (_DWORD)v4 )
      {
        v14 = v6;
        v15 = v4;
        do
        {
          if ( !StrCmpICW(*v5, k) )
          {
            v30 = 1;
            *v14 = 1;
          }
          ++v5;
          ++v14;
          --v15;
        }
        while ( v15 );
        v6 = a2;
        v5 = a3;
      }
      v10 = v13 + 1;
    }
    while ( v13 && *v10 );
LABEL_72:
    v8 = v30;
    v7 = pszStr2;
    goto LABEL_73;
  }
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, v34, L"ImplementsVerbs", 2u, pszStart, 0x104u) >= 0 && pszStart[0]
    || SHRegGetStringEx(HKEY_CLASSES_ROOT, v34, L"ImplementsVerbs_57785863", 2u, pszStart, 0x104u) >= 0 && pszStart[0]
    || SHRegGetStringEx(HKEY_CLASSES_ROOT, v34, L"ImplementsVerbs_60813048", 2u, pszStart, 0x104u) >= 0 && pszStart[0] )
  {
    goto LABEL_19;
  }
  v9 = L"ImplementsVerbs_62059635";
LABEL_17:
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, v34, v9, 2u, pszStart, 0x104u) >= 0 && pszStart[0] )
    goto LABEL_19;
LABEL_73:
  if ( (_DWORD)v4 )
  {
    v28 = v4;
    do
    {
      if ( !StrCmpICW(*v5, v7) )
      {
        v8 = 1;
        *v6 = 1;
      }
      ++v5;
      ++v6;
      --v28;
    }
    while ( v28 );
  }
  return v8;
}
