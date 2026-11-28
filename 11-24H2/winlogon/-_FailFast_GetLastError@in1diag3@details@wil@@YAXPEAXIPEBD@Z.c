/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x14006B6C8
 * Callers:
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x140008D58 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140009DF8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x14003F9EC (--1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x14009781C (-StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z @ 0x140069C08 (--$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<3>(this, a2, a3, a4, v4, retaddr);
}
