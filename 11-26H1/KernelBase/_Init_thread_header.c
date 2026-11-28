/*
 * XREFs of _Init_thread_header @ 0x180132E14
 * Callers:
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x180123D04 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x18012E408 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     IsRunningOnLocalSystem @ 0x18015145C (IsRunningOnLocalSystem.c)
 * Callees:
 *     RtlAcquireSRWLockExclusive_0 @ 0x180130842 (RtlAcquireSRWLockExclusive_0.c)
 *     RtlSleepConditionVariableSRW_0 @ 0x180132E90 (RtlSleepConditionVariableSRW_0.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  RtlAcquireSRWLockExclusive_0(&stru_1803AEDD0);
  while ( *a1 )
  {
    if ( *a1 != -1 )
    {
      *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
      goto LABEL_7;
    }
    RtlSleepConditionVariableSRW_0(&ConditionVariable, &stru_1803AEDD0, 0LL, 0);
  }
  *a1 = -1;
LABEL_7:
  RtlReleaseSRWLockExclusive_0(&stru_1803AEDD0);
}
