/*
 * XREFs of ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400752F0
 * Callers:
 *     ??R?$__func@V_lambda_6166c63e326ec22a386edc375e0b06c9_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x14000A040 (--R-$__func@V_lambda_6166c63e326ec22a386edc375e0b06c9_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14000B1AC (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 *     ?PersistRebootEndTime@UsoCommitHelper@@CAXXZ @ 0x14000B4D4 (-PersistRebootEndTime@UsoCommitHelper@@CAXXZ.c)
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x14000B6E0 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     ?GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z @ 0x140074C84 (-GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x1400806E0 (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x1400905E0 (OOBE--CompleteTime--SetAsCurrentTime.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140093A34 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x1400A55B4 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 * Callees:
 *     ??$ReportFailure_Win32@$00@details@wil@@YAJPEAXIPEBD110K@Z @ 0x140073A48 (--$ReportFailure_Win32@$00@details@wil@@YAJPEAXIPEBD110K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  return wil::details::ReportFailure_Win32<1>((__int64)this, a2, a3, (__int64)a4, v5, retaddr, v6);
}
