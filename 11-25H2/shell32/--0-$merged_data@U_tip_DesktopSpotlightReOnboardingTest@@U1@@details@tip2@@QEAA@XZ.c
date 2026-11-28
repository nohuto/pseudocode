/*
 * XREFs of ??0?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@QEAA@XZ @ 0x1805093D0
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180512D60 (-ensure_data@-$tip_test@V-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@.c)
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x180138860 (--0-$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1);
  *(_WORD *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>::`vftable';
  *(_QWORD *)(a1 + 264) = a1 + 16;
  result = a1;
  *(_DWORD *)(a1 + 280) = 1;
  return result;
}
