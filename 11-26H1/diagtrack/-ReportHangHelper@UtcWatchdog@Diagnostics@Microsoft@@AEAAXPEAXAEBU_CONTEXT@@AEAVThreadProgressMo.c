/*
 * XREFs of ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x180266A3C
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180263094 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180263948 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$verify_bool@_N$0A@@wil@@YA_N_N@Z @ 0x1801F9914 (--$verify_bool@_N$0A@@wil@@YA_N_N@Z.c)
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180263E74 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?ExtractInstructionPtr@Os@Utils@Diagnostics@Microsoft@@SAPEAXAEBU_CONTEXT@@@Z @ 0x180265224 (-ExtractInstructionPtr@Os@Utils@Diagnostics@Microsoft@@SAPEAXAEBU_CONTEXT@@@Z.c)
 *     ?IsProgressDetected@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180266348 (-IsProgressDetected@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x180266904 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 *     ?SuspendThreadAndGetContext@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXAEAU_CONTEXT@@@Z @ 0x180266EA0 (-SuspendThreadAndGetContext@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXAEAU_CONTEXT@@@Z.c)
 *     ?Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z @ 0x180266F68 (-Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2,
        const struct _CONTEXT *a3,
        struct Microsoft::Diagnostics::ThreadProgressMonitor *a4)
{
  const char *v4; // r9
  void *v5; // rax
  char v6; // [rsp+30h] [rbp-518h]
  DWORD v7; // [rsp+40h] [rbp-508h]
  int v8; // [rsp+44h] [rbp-504h]
  int v9; // [rsp+48h] [rbp-500h]
  struct _CONTEXT Context; // [rsp+60h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  memset(&Context, 0, sizeof(Context));
  if ( a2 )
  {
    v6 = !Microsoft::Diagnostics::Utils::Os::SuspendThreadAndGetContext(a2, &Context);
    if ( wil::verify_bool<bool,0>(v6) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x232,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v4);
    Microsoft::Diagnostics::ThreadProgressMonitor::Update(a4, a2, &Context);
  }
  if ( Microsoft::Diagnostics::ThreadProgressMonitor::IsProgressDetected(a4) )
  {
    v7 = -2017124345;
    qmemcpy(&Context, a3, sizeof(Context));
  }
  else
  {
    v8 = Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang(this, a2);
    if ( v8 )
      v9 = v8;
    else
      v9 = -805306369;
    v7 = v9;
  }
  v5 = (void *)Microsoft::Diagnostics::Utils::Os::ExtractInstructionPtr(&Context);
  Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(this, v7, a2, &Context, v5);
}
