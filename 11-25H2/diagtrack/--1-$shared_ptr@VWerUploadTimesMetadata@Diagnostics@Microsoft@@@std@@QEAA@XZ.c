/*
 * XREFs of ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180218AB0
 * Callers:
 *     wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata_::_6_::_lambda_1___ @ 0x18021EEAC (wil--ResultFromException__Microsoft--Diagnostics--MetadataEngine--InitializeStaticMetadata_--_6_.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@QEAA@XZ @ 0x18021FBA4 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VMe.c)
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeEventBasedMetadata_::_6_::_lambda_1_::operator() @ 0x18021FD30 (_Microsoft--Diagnostics--MetadataEngine--InitializeEventBasedMetadata_--_6_--_lambda_1_--operato.c)
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata_::_6_::_lambda_1_::operator() @ 0x18021FE00 (_Microsoft--Diagnostics--MetadataEngine--InitializeRegistryBasedMetadata_--_6_--_lambda_1_--oper.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802659D4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$0 @ 0x18036A553 (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$1 @ 0x18036A572 (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$1.c)
 *     __Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata_::_6_::_lambda_1_::operator()_::_1_::dtor$0 @ 0x18036A73B (__Microsoft--Diagnostics--MetadataEngine--InitializeRegistryBasedMetadata_--_6_--_lambda_1_--ope.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 8));
}
