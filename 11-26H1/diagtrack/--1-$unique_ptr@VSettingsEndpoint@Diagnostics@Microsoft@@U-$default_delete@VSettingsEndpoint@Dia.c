/*
 * XREFs of ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180154D78
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180154D50 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VSe.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18017B248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7D24 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C7D24.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$0 @ 0x18036FAFD (_Microsoft--Diagnostics--SettingsManager--RegisterSettingsEndpoint_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$1 @ 0x180374106 (_Microsoft--Diagnostics--SettingsManager--RegisterSettingsEndpoint_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$5 @ 0x1803753C0 (_Microsoft--Diagnostics--SettingsManager--DownloadLatest_--_1_--dtor$5.c)
 *     __Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_3_::_lambda_1_::operator()_::_1_::dtor$0 @ 0x180376CDD (__Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_3_--_lam.c)
 * Callees:
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x180154DA8 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>(
        Microsoft::Diagnostics::SettingsEndpoint **a1)
{
  Microsoft::Diagnostics::SettingsEndpoint *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0xE8);
  }
}
