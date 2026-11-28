/*
 * XREFs of ?Release@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x1802B9B78
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802B43BC (--1-$com_ptr_t@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802B45E8 (--1-$test_data_control@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEA.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802B492C (--4-$com_ptr_t@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 * Callees:
 *     ??1?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x1802B44E4 (--1-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>::~merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
