/*
 * XREFs of ??1MetricApiStorageEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801992E4
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F91C8 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 *     ?_Destroy@?$_Ref_count_obj2@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1802D21D0 (-_Destroy@-$_Ref_count_obj2@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::UserManager::AddUser_::_1_::dtor$6 @ 0x18036154D (_Microsoft--Diagnostics--UserManager--AddUser_--_1_--dtor$6.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::MetricApiStorageEntry::~MetricApiStorageEntry(
        Microsoft::Diagnostics::MetricApiStorageEntry *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)this + 72));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)this + 40));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)this + 8));
}
