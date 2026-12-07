/*
 * XREFs of ?ReportHighResourceUsageWorker@CProcessResourceAttributionReporter@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GHighResourceUsageReport@CProcessResourceAttributionReporter@@QEAAPEAXI@Z
 *     ?ReportHighResourceUsageWorker@CProcessResourceAttributionReporter@@AEAAXPEAUHighResourceUsageReport@1@@Z
 */

void __fastcall CProcessResourceAttributionReporter::ReportHighResourceUsageWorker(
        PTP_CALLBACK_INSTANCE Instance,
        __int64 Context,
        PTP_WORK Work)
{
  struct CProcessResourceAttributionReporter::HighResourceUsageReport *v4; // rdi
  CProcessResourceAttributionReporter::HighResourceUsageReport *v5; // rbx

  v4 = (struct CProcessResourceAttributionReporter::HighResourceUsageReport *)InterlockedFlushSList((PSLIST_HEADER)(Context + 16));
  while ( v4 )
  {
    v5 = v4;
    CProcessResourceAttributionReporter::ReportHighResourceUsageWorker(Context, v4);
    v4 = *(struct CProcessResourceAttributionReporter::HighResourceUsageReport **)v4;
    CProcessResourceAttributionReporter::HighResourceUsageReport::`scalar deleting destructor'(v5);
  }
  _InterlockedExchange((volatile __int32 *)(Context + 64), 0);
}
