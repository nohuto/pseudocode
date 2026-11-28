/*
 * XREFs of ??1MetricApiStorageEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A5288
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F9020 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 *     ?_Destroy@?$_Ref_count_obj2@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1802F4190 (-_Destroy@-$_Ref_count_obj2@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::UserManager::AddUser_::_1_::dtor$6 @ 0x1803732C5 (_Microsoft--Diagnostics--UserManager--AddUser_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::MetricApiStorageEntry::~MetricApiStorageEntry(
        Microsoft::Diagnostics::MetricApiStorageEntry *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
