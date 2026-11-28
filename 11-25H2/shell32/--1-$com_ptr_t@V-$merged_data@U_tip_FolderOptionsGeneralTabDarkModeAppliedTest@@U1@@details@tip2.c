/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804D0C18
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1804D08B4 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeApplie.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D0D00 (--1-$test_data_control@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@det.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D0D70 (--1-$test_watcher@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@t.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804D453C (-start@-$tip_test@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@t.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18051A4E8 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppli.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18051B288 (-start@-$tip_test@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18051B324 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_FolderOptionsSearchTabDarkModeApplied.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18051BBF0 (-start@-$tip_test@V-$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@ti.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@AEAAKXZ @ 0x1804D3368 (-Release@-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@AEAAK.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>::Release(v1);
  return result;
}
