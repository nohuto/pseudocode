/*
 * XREFs of ?SuspendThreadAndGetContext@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXAEAU_CONTEXT@@@Z @ 0x18021DB94
 * Callers:
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x180218DB0 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x18021D758 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@@QEAA_NXZ @ 0x18020E5B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::Os::SuspendThreadAndGetContext(HANDLE hThread, LPCONTEXT lpContext)
{
  char v4; // di
  HANDLE CurrentThread; // rax
  DWORD ThreadId; // ebx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0;
  if ( !hThread )
    return 0;
  CurrentThread = GetCurrentThread();
  ThreadId = GetThreadId(CurrentThread);
  if ( GetThreadId(hThread) == ThreadId )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC16,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v8);
  lpContext->ContextFlags = 1048607;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcC4146>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcC4146>::GetImpl'::`2'::impl);
  if ( SuspendThread(hThread) != -1 )
  {
    v4 = 1;
    GetThreadContext(hThread, lpContext);
  }
  return v4;
}
