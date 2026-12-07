/*
 * XREFs of ??1?$unique_ptr@UHighResourceUsageReport@CProcessResourceAttributionReporter@@U?$default_delete@UHighResourceUsageReport@CProcessResourceAttributionReporter@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CProcessResourceAttributionReporter@@AEAA@XZ
 * Callees:
 *     ??_GHighResourceUsageReport@CProcessResourceAttributionReporter@@QEAAPEAXI@Z
 */

CProcessResourceAttributionReporter::HighResourceUsageReport *__fastcall std::unique_ptr<CProcessResourceAttributionReporter::HighResourceUsageReport>::~unique_ptr<CProcessResourceAttributionReporter::HighResourceUsageReport>(
        CProcessResourceAttributionReporter::HighResourceUsageReport **a1)
{
  CProcessResourceAttributionReporter::HighResourceUsageReport *v1; // rcx
  CProcessResourceAttributionReporter::HighResourceUsageReport *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CProcessResourceAttributionReporter::HighResourceUsageReport::`scalar deleting destructor'(v1);
  }
  return result;
}
