/*
 * XREFs of ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x18027AF3C
 * Callers:
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027C2CC (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff_::_1_::dtor$0 @ 0x180370373 (_Microsoft--Diagnostics--DTraceManager--DTraceRequestCollection--Diff_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::DTraceManager::OnEndScenarioParsing_::_1_::dtor$1 @ 0x180370401 (_Microsoft--Diagnostics--DTraceManager--OnEndScenarioParsing_--_1_--dtor$1.c)
 * Callees:
 *     ??1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB814 (--1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>::~pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>(
        Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *this)
{
  Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection((Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *)((char *)this + 48));
  Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection(this);
}
