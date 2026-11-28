/*
 * XREFs of ??1?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x180169168
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState_::_1_::dtor$1 @ 0x180368103 (_Microsoft--Diagnostics--EscalationWorkItemState--EscalationWorkItemState_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$7 @ 0x18036E06E (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<JsonBuilder>::~unique_ptr<JsonBuilder>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<JsonBuilder>::operator()();
  return result;
}
