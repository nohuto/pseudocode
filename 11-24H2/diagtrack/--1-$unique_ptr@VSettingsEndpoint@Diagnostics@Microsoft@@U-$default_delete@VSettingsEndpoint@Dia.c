/*
 * XREFs of ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800957A8
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180095780 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VSe.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_3_::_lambda_1_::operator() @ 0x180206E10 (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_3_--_lamb.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18020D6D0 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18020D6D0.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$1 @ 0x18035E616 (_Microsoft--Diagnostics--SettingsManager--RegisterSettingsEndpoint_--_1_--dtor$1.c)
 *     __Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_3_::_lambda_1_::operator()_::_1_::dtor$0 @ 0x18036AE12 (__Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_3_--_lam.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$0 @ 0x18036B3CE (_Microsoft--Diagnostics--SettingsManager--RegisterSettingsEndpoint_--_1_--dtor$0.c)
 * Callees:
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800957D8 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
