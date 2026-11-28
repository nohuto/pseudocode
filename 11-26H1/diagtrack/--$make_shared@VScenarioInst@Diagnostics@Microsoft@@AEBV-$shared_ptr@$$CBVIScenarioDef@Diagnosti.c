/*
 * XREFs of ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800E97EC
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18003A720 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@_N@Z @ 0x1800E9874 (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,_GUID &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v7; // [rsp+50h] [rbp+8h]

  v7 = operator new(0xD0uLL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioInst>::`vftable';
  Microsoft::Diagnostics::ScenarioInst::ScenarioInst(v7 + 4, a2, a3);
  *a1 = v7 + 4;
  a1[1] = v7;
  return a1;
}
