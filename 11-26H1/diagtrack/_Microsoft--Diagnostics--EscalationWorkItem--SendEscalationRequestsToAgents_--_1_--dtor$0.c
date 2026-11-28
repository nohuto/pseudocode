/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents_::_1_::dtor$0 @ 0x18036CA35
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800EFBE0 (--1-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 120) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 120) &= ~1u;
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(*(_QWORD *)(a2 + 104));
  }
  return result;
}
