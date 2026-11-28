/*
 * XREFs of ?Release@?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@AEAAKXZ @ 0x1804D3368
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804D0C18 (--1-$com_ptr_t@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804D42E4 (-reset@-$com_ptr_t@V-$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@t.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804D453C (-start@-$tip_test@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@t.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18051B288 (-start@-$tip_test@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18051BBF0 (-start@-$tip_test@V-$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@ti.c)
 * Callees:
 *     ??1?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@QEAA@XZ @ 0x1804D0C58 (--1-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>::~merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
