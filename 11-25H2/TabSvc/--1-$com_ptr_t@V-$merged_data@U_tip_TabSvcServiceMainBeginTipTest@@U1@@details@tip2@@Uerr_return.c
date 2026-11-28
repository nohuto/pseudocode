/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C954
 * Callers:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@0@XZ @ 0x18001A94C (--$open@V-$tip_test@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18001BB2C (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@de.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CC04 (--1-$test_data_control@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@ti.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CC8C (--1-$test_watcher@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CCB4 (--1-$tip_test@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA@.c)
 *     ?RegisterServiceCtrlHandlerW@CServiceModule@@MEAAHXZ @ 0x180024130 (-RegisterServiceCtrlHandlerW@CServiceModule@@MEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800254E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18002D35C (-ensure_data@-$tip_test@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@t.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x18002440C (-Release@-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>::Release(v1);
  return result;
}
