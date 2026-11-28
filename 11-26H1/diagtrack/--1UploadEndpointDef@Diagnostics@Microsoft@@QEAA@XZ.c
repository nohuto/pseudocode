/*
 * XREFs of ??1UploadEndpointDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180170710
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801706D8 (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$27 @ 0x18036FCB3 (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$27.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UploadEndpointDef::~UploadEndpointDef(
        Microsoft::Diagnostics::UploadEndpointDef *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo(this);
}
