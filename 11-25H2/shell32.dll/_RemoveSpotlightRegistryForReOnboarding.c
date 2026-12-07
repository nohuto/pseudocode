/*
 * XREFs of ?_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 * Callees:
 *     ??$DesktopSpotlightRegistryDeletedForReOnboarding@K@DesktopWallpaperTelemetry@@SAX$$QEAK@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     DeleteSpotlightRegistryForReOnboarding
 *     isDesktopSpotlightEnabledThroughRegistry
 *     IsDesktopSpotlightUDKEnabled_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _RemoveSpotlightRegistryForReOnboarding(int a1)
{
  volatile signed __int32 **v2; // rax
  LSTATUS v3; // eax
  wil::details::in1diag3 *v4; // rcx
  int v5; // eax
  volatile signed __int32 **v6; // rax
  bool v8; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+28h] [rbp-28h] BYREF
  volatile signed __int32 *v10; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl);
  v10 = 0LL;
  v2 = tip2::tip_test<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::ensure_data(&v10);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v2 + 2), &v9);
  v8 = 0;
  v3 = isDesktopSpotlightEnabledThroughRegistry(&v8);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      734LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( !IsDesktopSpotlightUDKEnabled_0((__int64)v4) && !v8 )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::operator->(
                  &v10,
                  (volatile signed __int32 **)&v9)
    + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::~test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>((volatile signed __int32 **)&v9);
    if ( a1 == 10 )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::operator->(
                    &v10,
                    (volatile signed __int32 **)&v9)
      + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::~test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>((volatile signed __int32 **)&v9);
      v5 = DeleteSpotlightRegistryForReOnboarding();
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          746LL,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v5);
      }
      LODWORD(v9) = 10;
      DesktopWallpaperTelemetry::DesktopSpotlightRegistryDeletedForReOnboarding<unsigned long>((int *)&v9);
    }
  }
  v6 = tip2::tip_test<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::operator->(
         &v10,
         (volatile signed __int32 **)&v9);
  tip2::details::shared_data<0,0,0>::complete_helper((__int64)(*v6 + 2), 2048, 0xAu);
  tip2::test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>::~test_data_control<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>>((volatile signed __int32 **)&v9);
  wil::com_ptr_t<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>,wil::err_returncode_policy>(&v10);
  return 0LL;
}
