/*
 * XREFs of ?Release@?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x1804C048C
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180212204 (--1-$com_ptr_t@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180212224 (-start@-$tip_test@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804C3808 (-reset@-$com_ptr_t@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@.c)
 * Callees:
 *     ??1?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x1804BC6F0 (--1-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>::~merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
