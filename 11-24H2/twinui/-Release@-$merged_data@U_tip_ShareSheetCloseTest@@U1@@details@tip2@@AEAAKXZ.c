/*
 * XREFs of ?Release@?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801FDBB0
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F95C4 (--1-$com_ptr_t@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F9720 (--1-$test_data_control@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@X.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F9A04 (--4-$com_ptr_t@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 * Callees:
 *     ??1?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801F9624 (--1-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>::~merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
