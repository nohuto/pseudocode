/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllTransitions_::_1_::dtor$0 @ 0x180384FC3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18015E128 (--1-$vector@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetAllTransitions_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(*(_QWORD **)(a2 + 168));
  }
  return result;
}
