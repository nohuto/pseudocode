/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ @ 0x1801EEA88
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800C4870 (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1800F9350 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18011DDBC (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ?GetScopeAndSubQueries@LibraryQueryFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180459B60 (-GetScopeAndSubQueries@LibraryQueryFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUI.c)
 *     CreateSearchOnAnyFolder @ 0x18052F694 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EAD0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801EEB7C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(
        __int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // bl
  unsigned int v4; // r8d
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdx
  bool v7; // zf
  signed __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-48h]
  _BYTE v11[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  _BYTE v13[8]; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-20h] BYREF
  __int16 v15; // [rsp+5Ch] [rbp-1Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::GetCachedFeatureEnabledState(a1, v11);
  v3 = v11[0] & 1;
  v4 = *(_DWORD *)Feature_FI45690266__descriptor;
  if ( (*(_DWORD *)Feature_FI45690266__descriptor & 4) == 0 )
  {
    v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::GetCachedFeatureEnabledState(
                       v2,
                       v13);
    v4 = v12;
  }
  LODWORD(v10) = 3;
  v5 = 0LL;
  v14 = 0;
  v15 = 1;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x2B92D9Au,
    (v4 >> 10) & 1,
    (v4 >> 11) & 1,
    (__int64)&v14,
    v3,
    v10,
    1LL);
  v6 = __rdtsc();
  do
  {
    if ( v6 <= v5 )
      break;
    v8 = _InterlockedCompareExchange64(&Feature_FI45690266__private_lastUsedTickCount, v6, v5);
    v7 = v5 == v8;
    v5 = v8;
  }
  while ( !v7 );
  return v3;
}
