/*
 * XREFs of ?PopulateE2ELoadTestMetricsForClassicMenu@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x1802EBD0C
 * Callers:
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x1802D72E0 (--$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x1801F8878 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802A2C20 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$test_data_control@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802DA358 (--0-$test_data_control@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@IEA.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802DACA8 (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEA.c)
 *     ?GetPiiSafeFileExtension@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItemArray@@@Z @ 0x1802E7008 (-GetPiiSafeFileExtension@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F97F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NW4R.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802FA84C (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@AE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::PopulateE2ELoadTestMetricsForClassicMenu(__int64 a1, int a2, __int64 *a3)
{
  char v6; // di
  __int64 *v7; // rax
  _DWORD *v8; // rbx
  __m128i *PiiSafeFileExtension; // rax
  __m128i v11[2]; // [rsp+20h] [rbp-58h] BYREF
  int v12; // [rsp+40h] [rbp-38h] BYREF
  _DWORD *v13; // [rsp+48h] [rbp-30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl);
  v6 = 0;
  v12 = 0;
  if ( !a3 || (*(int (__fastcall **)(__int64 *, int *))(*a3 + 56))(a3, &v12) < 0 )
    v12 = 0;
  if ( (*(_DWORD *)(a1 + 888) & 0x100) == 0 && (*(_BYTE *)(a1 + 1128) & 0xE) == 0 )
    v6 = 1;
  v7 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::ensure_data(a1 + 1592);
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::test_data_control<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>(
    (__int64 *)&v13,
    v7);
  v8 = v13;
  v13[68] = a2;
  v8[69] = 1;
  *((_BYTE *)v8 + 284) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl);
  *((_BYTE *)v8 + 285) = v6;
  v8[76] = v12;
  PiiSafeFileExtension = GetPiiSafeFileExtension(v11, a3);
  std::wstring::operator=(v8 + 78, (__int64)PiiSafeFileExtension);
  std::wstring::_Tidy_deallocate((__int64)v11);
  return tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>((void **)&v13);
}
