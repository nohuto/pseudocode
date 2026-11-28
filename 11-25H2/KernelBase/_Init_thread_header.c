/*
 * XREFs of _Init_thread_header @ 0x180129214
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1801202E8 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x180125850 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 *     IsRunningOnLocalSystem @ 0x180148E7C (IsRunningOnLocalSystem.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180174C14 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     RtlAcquireSRWLockExclusive_0 @ 0x180126D74 (RtlAcquireSRWLockExclusive_0.c)
 *     RtlSleepConditionVariableSRW_0 @ 0x18012928D (RtlSleepConditionVariableSRW_0.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  RtlAcquireSRWLockExclusive_0(&stru_1803ADE00);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    RtlSleepConditionVariableSRW_0(&ConditionVariable, &stru_1803ADE00, 0LL, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  RtlReleaseSRWLockExclusive_0(&stru_1803ADE00);
}
