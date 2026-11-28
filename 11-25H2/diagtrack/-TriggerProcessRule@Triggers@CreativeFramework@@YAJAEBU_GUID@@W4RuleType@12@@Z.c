/*
 * XREFs of ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x180352A6C
 * Callers:
 *     ?Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180339570 (-Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803529C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4Repor.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180352C30 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180352C60 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CreativeFramework::Triggers::TriggerProcessRule(const GUID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  LPWSTR v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  LPWSTR v10; // rsi
  wchar_t *v11; // rdi
  ULONG v12; // r9d
  unsigned __int32 v13; // ebx
  LPWSTR lpsz; // [rsp+30h] [rbp-39h] BYREF
  DWORD cchLength[2]; // [rsp+38h] [rbp-31h]
  __int64 v17; // [rsp+40h] [rbp-29h]
  OLECHAR sz[40]; // [rsp+50h] [rbp-19h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( StringFromGUID2(a1, sz, 40) <= 0 )
    return 2147942487LL;
  lpsz = sz;
  v17 = -1LL;
  *(_QWORD *)cchLength = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  CharLowerBuffW(lpsz, cchLength[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v5 = *(_QWORD *)cchLength;
  v6 = 0LL;
  if ( *(_QWORD *)cchLength )
  {
    v7 = lpsz;
    do
    {
      if ( !wcschr(L"{", v7[v6]) )
        break;
      ++v6;
    }
    while ( v6 < v5 );
    if ( v6 )
    {
      v8 = v5 - v6;
      memmove_0(v7, &v7[v6], 2 * v8 + 2);
      *(_QWORD *)cchLength = v8;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v9 = *(_QWORD *)cchLength;
  if ( *(_QWORD *)cchLength )
  {
    v10 = lpsz;
    v11 = (wchar_t *)&lpsz[*(_QWORD *)cchLength - 1];
    do
    {
      if ( !wcschr(L"}", *v11) )
        break;
      --v11;
      --v9;
    }
    while ( v9 );
    if ( v9 != *(_QWORD *)cchLength )
    {
      v10[v9] = 0;
      *(_QWORD *)cchLength = v9;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  lpsz = 0LL;
  v17 = 0LL;
  v12 = 2 * cchLength[0] + 2;
  *(_QWORD *)cchLength = 0LL;
  v13 = RtlPublishWnfStateData(WNF_SHEL_SOFTLANDING_RULE_TRIGGERED, 0LL, sz, v12, 0LL) | 0x10000000;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
  return v13;
}
