/*
 * XREFs of ?GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800D09F8
 * Callers:
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0510 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x18024A590 (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENAR_ea_18024A590.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802799B4 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::EscalationWorkItem::GetScenarioInstanceId(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 63);
  if ( v1 )
    return (const struct _GUID *)(v1 + 12);
  else
    return &GUID_NULL;
}
