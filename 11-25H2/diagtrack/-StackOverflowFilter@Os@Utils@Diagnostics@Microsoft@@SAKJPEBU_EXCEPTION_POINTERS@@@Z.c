/*
 * XREFs of ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801D67F8
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H?FlushAsync@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18009E210 (--$MethodToTpTimerCallbackAdapter@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H-FlushAsync@.c)
 *     ??$MethodToTpTimerCallbackAdapter@VTraceManager@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800D2170 (--$MethodToTpTimerCallbackAdapter@VTraceManager@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AEAA.c)
 *     ??$MethodToTpTimerCallbackAdapter@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1?TimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800EA270 (--$MethodToTpTimerCallbackAdapter@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1-TimerCallback@1.c)
 *     ??$MethodToTpWorkCallbackAdapter@VTpSerialWork@Diagnostics@Microsoft@@$1?SerializedCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800EAB70 (--$MethodToTpWorkCallbackAdapter@VTpSerialWork@Diagnostics@Microsoft@@$1-SerializedCallback@123@.c)
 *     ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801374E0 (-UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@P.c)
 *     ??$MethodToTpTimerCallbackAdapter@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180215CF0 (--$MethodToTpTimerCallbackAdapter@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AEAAX.c)
 *     ??$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802F5520 (--$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H-LogStatsToSynthetic@1.c)
 * Callees:
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1801D65AC (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::StackOverflowFilter(int a1, const struct _EXCEPTION_POINTERS *a2)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == -1073741571 )
    Microsoft::Diagnostics::Utils::Os::FailFast(0xC00000FD, (ULONG_PTR)a2, retaddr);
  return 0LL;
}
