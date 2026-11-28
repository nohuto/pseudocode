/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D0D00
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804D16D0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18051A95C (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x18051B45C (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C56D4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804D42E4 (-reset@-$com_ptr_t@V-$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@t.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_FolderOptionsSearchTabDarkModeAppliedTest,_tip_FolderOptionsSearchTabDarkModeAppliedTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>,wil::err_returncode_policy>(a1);
}
