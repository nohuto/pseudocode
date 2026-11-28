/*
 * XREFs of ??$make_shared@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800ACF5C
 * Callers:
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AB040 (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 * Callees:
 *     ??$_Construct_in_place@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVScenarioDef@Diagnostics@Microsoft@@@Z @ 0x1800AD010 (--$_Construct_in_place@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVScenarioDef@Diagnosti.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ScenarioDef,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x2B8uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ScenarioDef,>(v3 + 4);
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
