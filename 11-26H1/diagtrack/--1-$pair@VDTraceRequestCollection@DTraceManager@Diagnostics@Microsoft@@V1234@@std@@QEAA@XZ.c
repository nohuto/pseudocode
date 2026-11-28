/*
 * XREFs of ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x1802BC15C
 * Callers:
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A6254 (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::DTraceManager::OnEndScenarioParsing_::_1_::dtor$1 @ 0x1803776EC (_Microsoft--Diagnostics--DTraceManager--OnEndScenarioParsing_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff_::_1_::dtor$0 @ 0x1803849D9 (_Microsoft--Diagnostics--DTraceManager--DTraceRequestCollection--Diff_--_1_--dtor$0.c)
 * Callees:
 *     ??1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241E28 (--1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>::~pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>(
        Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *this)
{
  Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection((Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *)((char *)this + 48));
  Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection(this);
}
