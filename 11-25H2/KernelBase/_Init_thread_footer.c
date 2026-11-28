/*
 * XREFs of _Init_thread_footer @ 0x1801291A8
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1801202E8 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x180125850 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 *     IsRunningOnLocalSystem @ 0x180148E7C (IsRunningOnLocalSystem.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180174C14 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     RtlReleaseSRWLockExclusive_0 @ 0x180126D68 (RtlReleaseSRWLockExclusive_0.c)
 *     RtlAcquireSRWLockExclusive_0 @ 0x180126D74 (RtlAcquireSRWLockExclusive_0.c)
 */

void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  RtlAcquireSRWLockExclusive_0(&stru_1803ADE00);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  RtlReleaseSRWLockExclusive_0(&stru_1803ADE00);
  RtlWakeAllConditionVariable_0(&ConditionVariable);
}
