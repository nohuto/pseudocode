/*
 * XREFs of ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A5C50
 * Callers:
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A5A84 (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A5D10 (--_GProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A7348 (--1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803187DC (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$0 @ 0x18037ABF4 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$0 @ 0x180383A5E (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(this);
}
