/*
 * XREFs of ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198240
 * Callers:
 *     ??1SentinelMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198214 (--1SentinelMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18032ADE0 (-_Destroy@-$_Ref_count_obj2@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor_::_1_::dtor$0 @ 0x180373F32 (_Microsoft--Diagnostics--SentinelMonitor--SentinelMonitor_--_1_--dtor$0.c)
 * Callees:
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180028E10 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::~EventMonitor(Microsoft::Diagnostics::EventMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::EventMonitor::`vftable';
  Microsoft::Diagnostics::EventMonitor::Save(this);
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)this + 5);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
