/*
 * XREFs of ??0?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@QEAA@XZ @ 0x18050A0D4
 * Callers:
 *     ?start@?$tip_test@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18050AE08 (-start@-$tip_test@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@.c)
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x180140940 (--0-$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>(
        __int64 a1)
{
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1);
  *(_WORD *)(a1 + 272) = 0;
  *(_DWORD *)(a1 + 276) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>::`vftable';
  *(_DWORD *)(a1 + 280) = 1;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}
