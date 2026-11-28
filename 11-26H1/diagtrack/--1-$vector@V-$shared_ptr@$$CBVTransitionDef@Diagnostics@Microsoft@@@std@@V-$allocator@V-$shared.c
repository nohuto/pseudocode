/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18015E128
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger_::_1_::dtor$0 @ 0x180367A6C (_Microsoft--Diagnostics--ScenarioStateModelInst--ApplyTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal_::_1_::dtor$0 @ 0x18036B61F (_Microsoft--Diagnostics--ScenarioStateModelDef--GetTransitionsByStateOrdinal_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$0 @ 0x18036E15D (_Microsoft--Diagnostics--ScenarioStateModelInst--BuildObjectsNeededForTransitionsFromNewActiveSt.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$5 @ 0x18036EBB1 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::UpdateInternalTriggers_::_1_::dtor$0 @ 0x180384296 (_Microsoft--Diagnostics--ScenarioStateModelInst--UpdateInternalTriggers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandTransitionToken_::_1_::dtor$1 @ 0x180384377 (_Microsoft--Diagnostics--ScenarioInst--ExpandTransitionToken_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllTransitions_::_1_::dtor$0 @ 0x180384FC3 (_Microsoft--Diagnostics--ScenarioStateModelDef--GetAllTransitions_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
        _QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    while ( v1 != v3 )
    {
      v4 = *(std::_Ref_count_base **)(v1 + 8);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v1 += 16LL;
    }
    result = std::_Deallocate<16>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
