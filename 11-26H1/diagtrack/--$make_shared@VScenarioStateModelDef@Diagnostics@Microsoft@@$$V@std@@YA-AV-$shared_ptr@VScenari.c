/*
 * XREFs of ??$make_shared@VScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScenarioStateModelDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015C798
 * Callers:
 *     ??$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180151F00 (--$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Di.c)
 *     ?ParseStateModel@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015C6B4 (-ParseStateModel@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015C80C (--0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ScenarioStateModelDef,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x68uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioStateModelDef>::`vftable';
  Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef((Microsoft::Diagnostics::ScenarioStateModelDef *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
