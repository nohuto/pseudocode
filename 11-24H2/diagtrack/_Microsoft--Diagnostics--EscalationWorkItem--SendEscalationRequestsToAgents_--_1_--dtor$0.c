/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents_::_1_::dtor$0 @ 0x180358744
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801485A4 (--1-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 136) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 136) &= ~1u;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>(*(_QWORD *)(a2 + 120));
  }
}
