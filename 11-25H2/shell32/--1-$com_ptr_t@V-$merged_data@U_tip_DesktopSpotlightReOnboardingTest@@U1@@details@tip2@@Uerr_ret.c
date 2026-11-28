/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180509C3C
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180509D5C (--1-$test_data_control@V-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180509DCC (--1-$tip_test@V-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z @ 0x1805113A0 (-_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180512D60 (-ensure_data@-$tip_test@V-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@AEAAKXZ @ 0x18050D7F8 (-Release@-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>::Release(v1);
  return result;
}
