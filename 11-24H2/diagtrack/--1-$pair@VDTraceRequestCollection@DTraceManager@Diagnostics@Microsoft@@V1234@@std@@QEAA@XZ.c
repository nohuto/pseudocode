/*
 * XREFs of ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x18027CB1C
 * Callers:
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027DEAC (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff_::_1_::dtor$0 @ 0x180371A91 (_Microsoft--Diagnostics--DTraceManager--DTraceRequestCollection--Diff_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::DTraceManager::OnEndScenarioParsing_::_1_::dtor$1 @ 0x180371B1F (_Microsoft--Diagnostics--DTraceManager--OnEndScenarioParsing_--_1_--dtor$1.c)
 * Callees:
 *     ??1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC3A4 (--1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>::~pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>(
        Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *this)
{
  Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection((Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *)((char *)this + 48));
  Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection(this);
}
