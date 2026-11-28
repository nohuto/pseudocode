/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1805137C8
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180509D5C (--1-$test_data_control@V-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@AEAAKXZ @ 0x18050D7F8 (-Release@-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>::Release(result);
  return result;
}
