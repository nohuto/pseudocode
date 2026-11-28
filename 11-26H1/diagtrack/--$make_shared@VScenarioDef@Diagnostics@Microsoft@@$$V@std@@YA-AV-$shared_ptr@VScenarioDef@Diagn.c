/*
 * XREFs of ??$make_shared@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1B68
 * Callers:
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18002454C (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 * Callees:
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1800E1BE4 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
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
  Microsoft::Diagnostics::ScenarioDef::ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)(v3 + 4), &GUID_NULL);
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
