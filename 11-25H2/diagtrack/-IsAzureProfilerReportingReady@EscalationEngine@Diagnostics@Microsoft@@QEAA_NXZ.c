/*
 * XREFs of ?IsAzureProfilerReportingReady@EscalationEngine@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180279C38
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800B4AB4 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::EscalationEngine::IsAzureProfilerReportingReady(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  char v1; // bl

  v1 = 0;
  if ( !*((_QWORD *)this + 47) || *((_QWORD *)this + 47) + 3600000LL <= GetTickCount64() )
    return 1;
  return v1;
}
