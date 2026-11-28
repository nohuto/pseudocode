/*
 * XREFs of ??1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB814
 * Callers:
 *     ??1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB738 (--1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x18027AF3C (--1-$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::DTraceManager::DTraceManager_::_1_::dtor$4 @ 0x180366C68 (_Microsoft--Diagnostics--DTraceManager--DTraceManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DTraceManager::DTraceManager_::_1_::dtor$5 @ 0x180366C7E (_Microsoft--Diagnostics--DTraceManager--DTraceManager_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F83B0 (-_Tidy@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioS.c)
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection(
        Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *this)
{
  std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Tidy((char *)this + 24);
  std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Tidy(this);
}
