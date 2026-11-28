/*
 * XREFs of ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180016CA4
 * Callers:
 *     ??1SentinelMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001ECBC (--1SentinelMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18030E660 (-_Destroy@-$_Ref_count_obj2@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _std::_Construct_in_place_Microsoft::Diagnostics::SentinelMonitor_enum_Microsoft::Diagnostics::SentinelType::_enumerated_unsigned_long__::_1_::dtor$0 @ 0x18036331F (_std--_Construct_in_place_Microsoft--Diagnostics--SentinelMonitor_enum_Microsoft--Diagnostics--S.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x18001FAC0 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::~EventMonitor(Microsoft::Diagnostics::EventMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::EventMonitor::`vftable';
  Microsoft::Diagnostics::EventMonitor::Save(this);
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((char *)this + 40);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EventMonitor *)((char *)this + 8));
}
