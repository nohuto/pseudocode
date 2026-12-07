/*
 * XREFs of ?ReportHighResourceUsageWorker@CProcessResourceAttributionReporter@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GHighResourceUsageReport@CProcessResourceAttributionReporter@@QEAAPEAXI@Z
 *     ?ReportHighResourceUsageWorker@CProcessResourceAttributionReporter@@AEAAXPEAUHighResourceUsageReport@1@@Z
 *     ?store@?$_Atomic_storage@J$03@std@@QEAAXJW4memory_order@2@@Z
 */

void __fastcall CProcessResourceAttributionReporter::ReportHighResourceUsageWorker(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WORK Work)
{
  struct CProcessResourceAttributionReporter::HighResourceUsageReport *v4; // rdi
  CProcessResourceAttributionReporter::HighResourceUsageReport *v5; // rbx

  v4 = (struct CProcessResourceAttributionReporter::HighResourceUsageReport *)InterlockedFlushSList((PSLIST_HEADER)Context + 1);
  while ( v4 )
  {
    v5 = v4;
    CProcessResourceAttributionReporter::ReportHighResourceUsageWorker(
      (CProcessResourceAttributionReporter *)Context,
      v4);
    v4 = *(struct CProcessResourceAttributionReporter::HighResourceUsageReport **)v4;
    CProcessResourceAttributionReporter::HighResourceUsageReport::`scalar deleting destructor'(v5);
  }
  std::_Atomic_storage<long,4>::store((volatile __int32 *)Context + 16);
}
