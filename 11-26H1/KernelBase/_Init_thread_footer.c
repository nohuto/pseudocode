/*
 * XREFs of _Init_thread_footer @ 0x180132DA8
 * Callers:
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x180123D04 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x18012E408 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     IsRunningOnLocalSystem @ 0x18015145C (IsRunningOnLocalSystem.c)
 * Callees:
 *     RtlReleaseSRWLockExclusive_0 @ 0x180130836 (RtlReleaseSRWLockExclusive_0.c)
 *     RtlAcquireSRWLockExclusive_0 @ 0x180130842 (RtlAcquireSRWLockExclusive_0.c)
 */

void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  RtlAcquireSRWLockExclusive_0(&stru_1803AEDD0);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  RtlReleaseSRWLockExclusive_0(&stru_1803AEDD0);
  RtlWakeAllConditionVariable_0(&ConditionVariable);
}
