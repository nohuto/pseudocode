/*
 * XREFs of ?_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z @ 0x1805113A0
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E0FBC (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x1800C61DC (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@.c)
 *     IsDesktopSpotlightUDKEnabled_0 @ 0x1802112B4 (IsDesktopSpotlightUDKEnabled_0.c)
 *     isDesktopSpotlightEnabledThroughRegistry @ 0x1802114C4 (isDesktopSpotlightEnabledThroughRegistry.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$DesktopSpotlightRegistryDeletedForReOnboarding@K@DesktopWallpaperTelemetry@@SAX$$QEAK@Z @ 0x180508170 (--$DesktopSpotlightRegistryDeletedForReOnboarding@K@DesktopWallpaperTelemetry@@SAX$$QEAK@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180509C3C (--1-$com_ptr_t@V-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@Uerr_ret.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180509D5C (--1-$test_data_control@V-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@1@XZ @ 0x180509F30 (--C-$tip_test@V-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     DeleteSpotlightRegistryForReOnboarding @ 0x18050AC2C (DeleteSpotlightRegistryForReOnboarding.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805127C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOn_ea_1805127C4.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180512D60 (-ensure_data@-$tip_test@V-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _RemoveSpotlightRegistryForReOnboarding(int a1)
{
  _QWORD *v2; // rax
  LSTATUS v3; // eax
  wil::details::in1diag3 *v4; // rcx
  int v5; // eax
  __int64 *v6; // rax
  bool v8; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+28h] [rbp-28h] BYREF
  void *v10; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl);
  v10 = 0LL;
  v2 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::ensure_data(&v10);
  tip2::details::shared_data<0,0,0>::start(*v2 + 8LL, &v9);
  v8 = 0;
  v3 = isDesktopSpotlightEnabledThroughRegistry(&v8);
  v4 = retaddr;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2DE,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v3);
  if ( !IsDesktopSpotlightUDKEnabled_0((__int64)v4) && !v8 )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::operator->(
                  (__int64)&v10,
                  (__int64 *)&v9)
             + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::~test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>((void **)&v9);
    if ( a1 == 10 )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::operator->(
                    (__int64)&v10,
                    (__int64 *)&v9)
               + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::~test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>((void **)&v9);
      v5 = DeleteSpotlightRegistryForReOnboarding();
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2EA,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v5);
      LODWORD(v9) = 10;
      DesktopWallpaperTelemetry::DesktopSpotlightRegistryDeletedForReOnboarding<unsigned long>((int *)&v9);
    }
  }
  v6 = tip2::tip_test<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::operator->(
         (__int64)&v10,
         (__int64 *)&v9);
  tip2::details::shared_data<0,0,0>::complete_helper(*v6 + 8, 2048, 0xAu);
  tip2::test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::~test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>((void **)&v9);
  wil::com_ptr_t<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>,wil::err_returncode_policy>(&v10);
  return 0LL;
}
