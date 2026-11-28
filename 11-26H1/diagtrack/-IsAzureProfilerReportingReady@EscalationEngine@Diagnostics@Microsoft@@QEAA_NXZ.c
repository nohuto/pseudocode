/*
 * XREFs of ?IsAzureProfilerReportingReady@EscalationEngine@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802B63D8
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800F4CEC (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::EscalationEngine::IsAzureProfilerReportingReady(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  char v1; // di
  ULONGLONG v2; // rbx

  v1 = 0;
  if ( !*((_QWORD *)this + 71) )
    return 1;
  v2 = *((_QWORD *)this + 71) + 3600000LL;
  if ( v2 <= GetTickCount64() )
    return 1;
  return v1;
}
