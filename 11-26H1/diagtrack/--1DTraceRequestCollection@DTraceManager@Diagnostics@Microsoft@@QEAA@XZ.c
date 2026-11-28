/*
 * XREFs of ??1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241E28
 * Callers:
 *     ??1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241D5C (--1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x1802BC15C (--1-$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::DTraceManager::DTraceManager_::_1_::dtor$3 @ 0x180379FBF (_Microsoft--Diagnostics--DTraceManager--DTraceManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DTraceManager::DTraceManager_::_1_::dtor$4 @ 0x180379FD8 (_Microsoft--Diagnostics--DTraceManager--DTraceManager_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18024D8D0 (-_Tidy@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioS.c)
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection(
        Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *this)
{
  std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Tidy((char *)this + 24);
  std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Tidy(this);
}
