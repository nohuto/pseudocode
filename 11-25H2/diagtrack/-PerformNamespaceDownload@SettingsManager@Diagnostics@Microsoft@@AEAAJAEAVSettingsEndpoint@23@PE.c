/*
 * XREFs of ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138314
 * Callers:
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x180137C80 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180206E7C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@U?$_tlgWrapSz@_W@@U2@U3@U1@U3@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44AEBU?$_tlgWrapSz@_W@@453533@Z @ 0x180005468 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@U-$_tlgWrapSz@_W@@U2@U3@U1@U3@U1@U1@.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U1@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@333AEBU?$_tlgWrapSz@_W@@@Z @ 0x180005660 (--$Write@U_tlgWrapperBinary@@U1@U1@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvi.c)
 *     ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18001A14C (-GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VAadDeviceTokenType@23@@Z @ 0x18001BCAC (-GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180022FE8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18003A6B4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003A6B4.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180048354 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180071F04 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9250 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x1800C59EC (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800C7F3C (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1800C7F7C (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800CF618 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800D00BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D01F4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800EC888 (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F6000 (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180115468 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x18011B728 (-PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V-$basic_string_.c)
 *     ??1AutoDeleteFile@@QEAA@XZ @ 0x18011BA44 (--1AutoDeleteFile@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_2_::operator() @ 0x18013115C (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_3_--_lambda_2_--operator().c)
 *     ?NotifySuccessfulSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBVSettingsEndpoint@23@AEB_K@Z @ 0x180134010 (-NotifySuccessfulSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBVSettingsEndpoi.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@222AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18013EF6C (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180142BA8 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 *     ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x180143000 (-Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014D9E4 (-GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU.c)
 *     ??$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_J@Z @ 0x18015315C (--$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180165A1C (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator() @ 0x18017B8C8 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_3_--_lambda_1_--operator().c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x18017C1AC (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_18017C1AC.c)
 *     ?IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180181D7C (-IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Emplace_one_at_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1801D36EC (--$_Emplace_one_at_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticE.c)
 *     ?GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA?AU_GUID@@XZ @ 0x1802087FC (-GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA-AU_GUID@@XZ.c)
 *     ?IncreaseSettingsHttpFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F4F6C (-IncreaseSettingsHttpFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _alloca_probe @ 0x180352CB0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=25 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        _BYTE *a8)
{
  int v10; // r15d
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int Ticket; // eax
  bool v16; // al
  char *EnterpriseData; // rax
  __int64 v18; // rdx
  const WCHAR *v19; // rax
  __int64 v20; // r8
  unsigned __int64 *v21; // r15
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  WCHAR *v24; // rax
  size_t v25; // rdx
  PCWSTR v26; // r8
  HRESULT v27; // eax
  unsigned __int32 v28; // edi
  const WCHAR *v29; // rax
  HANDLE FileW; // rax
  _CONTEXT *v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  int v35; // edi
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // r8
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  int v41; // edi
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // r8
  const char *v45; // r9
  __int64 v46; // r13
  struct Microsoft::Diagnostics::EnterpriseData *v47; // rax
  _QWORD *AadDeviceToken; // rax
  __int64 v49; // rax
  int v50; // edi
  __int128 v51; // xmm6
  __int128 v52; // xmm7
  __int128 v53; // xmm8
  __int128 v54; // xmm9
  __int64 v55; // r8
  const char *v56; // r9
  int MillisToNextDownloadOnCostedNetwork; // eax
  int v58; // edx
  __int64 v59; // rdx
  __int64 v60; // r8
  const char *v61; // r9
  __int64 v62; // r9
  std::_Ref_count_base *v63; // r13
  unsigned __int64 *v64; // r14
  int Qword; // eax
  unsigned __int64 FileTimeAsULL; // rax
  _FILETIME v67; // rdx
  _FILETIME v68; // r8
  const char *v69; // r9
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  Microsoft::Diagnostics::HeartBeat *v77; // rax
  __int64 v78; // rdx
  __int64 v79; // r8
  const char *v80; // r9
  Microsoft::Diagnostics::HeartBeat *v81; // rax
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rcx
  __int64 v83; // rdx
  __int64 v84; // r8
  const char *v85; // r9
  Microsoft::Diagnostics::HeartBeat *v86; // rax
  unsigned int v87; // ebx
  unsigned int v88; // ebx
  int v89; // r9d
  unsigned int v90; // r8d
  unsigned int v91; // ecx
  __int64 v92; // r8
  __int64 v93; // r8
  __int128 v94; // xmm0
  _QWORD *v95; // rax
  __int16 v96; // dx
  int v97; // eax
  unsigned int v98; // edi
  __int128 v99; // xmm6
  _FILETIME v100; // rax
  __int64 v101; // r8
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // r8
  __int64 v109; // r8
  int v110[4]; // [rsp+80h] [rbp-1748h] BYREF
  char v111; // [rsp+90h] [rbp-1738h] BYREF
  bool v112; // [rsp+91h] [rbp-1737h]
  int v113; // [rsp+94h] [rbp-1734h]
  unsigned int v114; // [rsp+98h] [rbp-1730h] BYREF
  BOOL v115; // [rsp+9Ch] [rbp-172Ch] BYREF
  int v116[4]; // [rsp+A0h] [rbp-1728h] BYREF
  char *v117; // [rsp+B0h] [rbp-1718h] BYREF
  unsigned __int64 *v118; // [rsp+B8h] [rbp-1710h] BYREF
  __int128 *v119; // [rsp+C0h] [rbp-1708h] BYREF
  char v120; // [rsp+C8h] [rbp-1700h]
  int v121[4]; // [rsp+D0h] [rbp-16F8h] BYREF
  __int64 v122[2]; // [rsp+E0h] [rbp-16E8h] BYREF
  __int64 v123; // [rsp+F0h] [rbp-16D8h] BYREF
  __int64 v124; // [rsp+F8h] [rbp-16D0h] BYREF
  __m128i v125; // [rsp+100h] [rbp-16C8h] BYREF
  __int64 v126[2]; // [rsp+110h] [rbp-16B8h] BYREF
  int v127[4]; // [rsp+120h] [rbp-16A8h] BYREF
  int v128[4]; // [rsp+130h] [rbp-1698h] BYREF
  __int128 v129; // [rsp+140h] [rbp-1688h] BYREF
  __int64 v130; // [rsp+150h] [rbp-1678h]
  __m128i v131; // [rsp+160h] [rbp-1668h] BYREF
  __m128i v132; // [rsp+170h] [rbp-1658h] BYREF
  __int64 v133; // [rsp+180h] [rbp-1648h] BYREF
  __int64 v134; // [rsp+188h] [rbp-1640h] BYREF
  int v135[4]; // [rsp+190h] [rbp-1638h] BYREF
  __int64 v136[2]; // [rsp+1A0h] [rbp-1628h] BYREF
  __int128 v137; // [rsp+1B0h] [rbp-1618h]
  __m128i v138; // [rsp+1C0h] [rbp-1608h]
  __m128i v139; // [rsp+1D0h] [rbp-15F8h]
  __int64 v140[2]; // [rsp+1E0h] [rbp-15E8h] BYREF
  __int128 v141; // [rsp+1F0h] [rbp-15D8h]
  __int128 v142; // [rsp+200h] [rbp-15C8h]
  __int128 v143; // [rsp+210h] [rbp-15B8h]
  __int128 v144; // [rsp+220h] [rbp-15A8h]
  __int128 v145; // [rsp+230h] [rbp-1598h]
  DWORD LastError; // [rsp+240h] [rbp-1588h] BYREF
  int QueryParameters; // [rsp+244h] [rbp-1584h] BYREF
  Microsoft::Diagnostics::SettingsManager *v148; // [rsp+248h] [rbp-1580h] BYREF
  __int16 v149; // [rsp+250h] [rbp-1578h]
  char *v150; // [rsp+258h] [rbp-1570h] BYREF
  __m128i v151; // [rsp+260h] [rbp-1568h] BYREF
  __int128 v152; // [rsp+270h] [rbp-1558h] BYREF
  __int128 v153; // [rsp+280h] [rbp-1548h] BYREF
  struct _GUID v154; // [rsp+290h] [rbp-1538h] BYREF
  __m128i v155; // [rsp+2A0h] [rbp-1528h] BYREF
  _QWORD v156[2]; // [rsp+2B0h] [rbp-1518h] BYREF
  char v157; // [rsp+2C0h] [rbp-1508h]
  int v158[4]; // [rsp+2D0h] [rbp-14F8h] BYREF
  _BYTE *v159; // [rsp+2E0h] [rbp-14E8h] BYREF
  __int16 v160; // [rsp+2E8h] [rbp-14E0h]
  std::_Ref_count_base *v161[2]; // [rsp+2F0h] [rbp-14D8h] BYREF
  __int128 v162; // [rsp+300h] [rbp-14C8h] BYREF
  __int128 v163; // [rsp+310h] [rbp-14B8h] BYREF
  unsigned __int64 v164; // [rsp+320h] [rbp-14A8h] BYREF
  unsigned __int64 v165; // [rsp+328h] [rbp-14A0h] BYREF
  __int64 v166; // [rsp+330h] [rbp-1498h] BYREF
  __int128 v167; // [rsp+340h] [rbp-1488h]
  __m128i v168; // [rsp+350h] [rbp-1478h]
  __m128i v169; // [rsp+360h] [rbp-1468h]
  __m128i v170; // [rsp+370h] [rbp-1458h]
  __m128i v171; // [rsp+380h] [rbp-1448h]
  __m128i v172; // [rsp+390h] [rbp-1438h]
  __m128i v173; // [rsp+3A0h] [rbp-1428h]
  __m128i v174; // [rsp+3B0h] [rbp-1418h]
  __m128i v175; // [rsp+3C0h] [rbp-1408h]
  __m128i v176; // [rsp+3D0h] [rbp-13F8h]
  __m128i v177; // [rsp+3E0h] [rbp-13E8h]
  __int128 v178; // [rsp+3F0h] [rbp-13D8h]
  __m128i v179; // [rsp+400h] [rbp-13C8h]
  __int64 v180; // [rsp+410h] [rbp-13B8h] BYREF
  __int16 v181; // [rsp+418h] [rbp-13B0h]
  __int64 v182; // [rsp+420h] [rbp-13A8h] BYREF
  __int16 v183; // [rsp+428h] [rbp-13A0h]
  __int64 v184; // [rsp+430h] [rbp-1398h] BYREF
  __int16 v185; // [rsp+438h] [rbp-1390h]
  __int64 v186; // [rsp+440h] [rbp-1388h] BYREF
  __int16 v187; // [rsp+448h] [rbp-1380h]
  __int128 v188; // [rsp+450h] [rbp-1378h] BYREF
  __int64 v189; // [rsp+468h] [rbp-1360h]
  __m128i v190; // [rsp+470h] [rbp-1358h] BYREF
  __m128i v191; // [rsp+480h] [rbp-1348h] BYREF
  __m128i v192; // [rsp+490h] [rbp-1338h] BYREF
  __int128 v193; // [rsp+4A0h] [rbp-1328h] BYREF
  __int128 v194; // [rsp+4B0h] [rbp-1318h] BYREF
  __m128i v195; // [rsp+4C0h] [rbp-1308h] BYREF
  __int128 v196; // [rsp+4D0h] [rbp-12F8h] BYREF
  _BYTE v197[16]; // [rsp+4E0h] [rbp-12E8h] BYREF
  __int128 v198; // [rsp+4F0h] [rbp-12D8h] BYREF
  __m128i v199; // [rsp+500h] [rbp-12C8h] BYREF
  __int64 v200[2]; // [rsp+510h] [rbp-12B8h] BYREF
  __int64 v201[2]; // [rsp+520h] [rbp-12A8h] BYREF
  int v202[4]; // [rsp+530h] [rbp-1298h] BYREF
  int v203[4]; // [rsp+540h] [rbp-1288h] BYREF
  __m128i v204; // [rsp+550h] [rbp-1278h] BYREF
  __m128i v205; // [rsp+560h] [rbp-1268h] BYREF
  __m128i v206; // [rsp+570h] [rbp-1258h] BYREF
  __m128i v207; // [rsp+580h] [rbp-1248h] BYREF
  __int128 v208; // [rsp+590h] [rbp-1238h] BYREF
  __m128i v209; // [rsp+5A0h] [rbp-1228h] BYREF
  __int64 v210; // [rsp+5B0h] [rbp-1218h]
  __int16 v211; // [rsp+5C8h] [rbp-1200h]
  __int64 v212; // [rsp+5D0h] [rbp-11F8h]
  __int16 v213; // [rsp+5E8h] [rbp-11E0h]
  __int64 v214; // [rsp+5F0h] [rbp-11D8h]
  __int16 v215; // [rsp+608h] [rbp-11C0h]
  __int128 v216; // [rsp+610h] [rbp-11B8h] BYREF
  __m128i v217; // [rsp+620h] [rbp-11A8h] BYREF
  _BYTE *v218; // [rsp+630h] [rbp-1198h]
  __int16 v219; // [rsp+648h] [rbp-1180h]
  Microsoft::Diagnostics::SettingsManager *v220; // [rsp+650h] [rbp-1178h]
  __int16 v221; // [rsp+668h] [rbp-1160h]
  __int64 v222; // [rsp+670h] [rbp-1158h]
  __int16 v223; // [rsp+688h] [rbp-1140h]
  __int64 v224; // [rsp+690h] [rbp-1138h]
  __int128 v225; // [rsp+6A0h] [rbp-1128h] BYREF
  __int128 v226; // [rsp+6B0h] [rbp-1118h] BYREF
  __int128 v227; // [rsp+6C0h] [rbp-1108h] BYREF
  __int128 v228; // [rsp+6D0h] [rbp-10F8h] BYREF
  __int128 v229; // [rsp+730h] [rbp-1098h] BYREF
  _BYTE v230[16]; // [rsp+7B0h] [rbp-1018h] BYREF
  __int128 v231; // [rsp+7D0h] [rbp-FF8h] BYREF
  __int64 v232; // [rsp+7E0h] [rbp-FE8h]
  __int64 v233; // [rsp+7E8h] [rbp-FE0h]
  _OWORD v234[2]; // [rsp+7F0h] [rbp-FD8h] BYREF
  char v235[32]; // [rsp+810h] [rbp-FB8h] BYREF
  _BYTE v236[16]; // [rsp+830h] [rbp-F98h] BYREF
  _BYTE v237[16]; // [rsp+850h] [rbp-F78h] BYREF
  __int64 v238; // [rsp+860h] [rbp-F68h]
  char Src[48]; // [rsp+870h] [rbp-F58h] BYREF
  _OWORD v240[2]; // [rsp+8A0h] [rbp-F28h] BYREF
  char v241[32]; // [rsp+8C0h] [rbp-F08h] BYREF
  WCHAR v242[16]; // [rsp+8E0h] [rbp-EE8h] BYREF
  __int64 v243[4]; // [rsp+900h] [rbp-EC8h] BYREF
  int v244[4]; // [rsp+920h] [rbp-EA8h] BYREF
  signed __int64 v245[139]; // [rsp+930h] [rbp-E98h] BYREF
  int v246[4]; // [rsp+D88h] [rbp-A40h] BYREF
  int v247; // [rsp+DA0h] [rbp-A28h]
  _BYTE v248[32]; // [rsp+DC0h] [rbp-A08h] BYREF
  _BYTE v249[32]; // [rsp+DE0h] [rbp-9E8h] BYREF
  int v250[282]; // [rsp+E00h] [rbp-9C8h] BYREF
  __int128 v251[3]; // [rsp+1268h] [rbp-560h] BYREF
  _BYTE v252[1128]; // [rsp+12A0h] [rbp-528h] BYREF
  _OWORD v253[3]; // [rsp+1708h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+17C8h] [rbp+0h]

  v118 = a4;
  v122[0] = a3;
  v148 = (Microsoft::Diagnostics::SettingsManager *)a1;
  *(_QWORD *)v127 = a5;
  v159 = a8;
  v10 = 0;
  v113 = 0;
  v129 = 0LL;
  v130 = 0LL;
  v119 = &v129;
  v120 = 1;
  if ( !Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature((Microsoft::Diagnostics::SettingsEndpoint *)a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x992,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x8007007BLL);
    v120 = 0;
    Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v119);
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&v129);
    return 2147942523LL;
  }
  if ( *(_WORD *)(a2 + 8) )
  {
    if ( !*(_QWORD *)(a5 + 16) )
    {
      *(struct _GUID *)(a1 + 424) = *Microsoft::Diagnostics::SettingsManager::GetMsaTokenClientIdGuid(&v154);
      Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket(a1 + 360, a5);
      if ( Ticket < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x99C,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)Ticket);
    }
  }
  v16 = _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180473000, 0LL, 0LL) != 0;
  v112 = v16;
  if ( *(_BYTE *)(a2 + 5) && v16 )
  {
    EnterpriseData = (char *)Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v11,
                               v12,
                               v13);
    LOBYTE(v18) = 1;
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(EnterpriseData, v18);
  }
  Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(a2, v235);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v235, 1, 0LL);
  v188 = *(_OWORD *)&off_180399E00;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v188) )
  {
    std::wstring::operator std::wstring_view(a2 + 168);
    if ( v189 )
    {
      v19 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v235);
      if ( GetFileAttributesW(v19) == -1 )
      {
        LastError = GetLastError();
        v228 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_180470838);
        std::wstring::assign<std::wstring_view,0>((_QWORD *)(a2 + 168), &v228, v20);
        *(_QWORD *)&v167 = L"SettingsManager_SettingsFileWentMissing_0";
        *((_QWORD *)&v167 + 1) = 41LL;
        v227 = v167;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v250,
          &v227,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        std::wstring::operator std::wstring_view(a2 + 104);
        v168.m128i_i64[0] = (__int64)L"Partner";
        v168.m128i_i64[1] = 7LL;
        v217 = v168;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v250,
          (__int64)v251,
          &v217,
          &v225);
        std::wstring::operator std::wstring_view(a2 + 136);
        v169.m128i_i64[0] = (__int64)L"Feature";
        v169.m128i_i64[1] = 7LL;
        v209 = v169;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v250,
          (__int64)v251,
          &v209,
          &v216);
        std::wstring::operator std::wstring_view(a2 + 72);
        v170.m128i_i64[0] = (__int64)L"Version";
        v170.m128i_i64[1] = 7LL;
        v207 = v170;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v250,
          (__int64)v251,
          &v207,
          &v208);
        v171.m128i_i64[0] = (__int64)L"GetFileAttributesLastError";
        v171.m128i_i64[1] = 26LL;
        v205 = v171;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v250,
          v251,
          &v205,
          (char *)&LastError);
        v172.m128i_i64[0] = (__int64)L"DestinationFilePath";
        v172.m128i_i64[1] = 19LL;
        v204 = v172;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v250, (__int64)v251, &v204, v235);
        std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v241, a2 + 40);
        v113 = 4;
        v173.m128i_i64[0] = (__int64)L"LastFileWrittenPath";
        v173.m128i_i64[1] = 19LL;
        v199 = v173;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v250, (__int64)v251, &v199, v241);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v241);
        v111 = *(_BYTE *)a2;
        v174.m128i_i64[0] = (__int64)L"LastFileWrittenWasThisEpoch";
        v174.m128i_i64[1] = 27LL;
        v206 = v174;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v250, v251, &v206, &v111);
        v166 = *(_QWORD *)(a2 + 24);
        v175.m128i_i64[0] = (__int64)L"LastDownloadTime";
        v175.m128i_i64[1] = 16LL;
        v190 = v175;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v250, (__int64)v251, &v190, &v166);
        v21 = v118;
        if ( *(_QWORD *)(a2 + 24) <= *v118 )
          v22 = (*v118 - *(_QWORD *)(a2 + 24)) / 0x2710;
        else
          v22 = 0LL;
        v165 = v22;
        v176.m128i_i64[0] = (__int64)L"LastDownloadDeltaMillis";
        v176.m128i_i64[1] = 23LL;
        v191 = v176;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v250, (__int64)v251, &v191, &v165);
        if ( *(_QWORD *)(a2 + 32) <= *v21 )
        {
          v23 = (*v21 - *(_QWORD *)(a2 + 32)) / 0x2710;
          v10 = 0;
        }
        else
        {
          v10 = 0;
          v23 = 0LL;
        }
        v164 = v23;
        v177.m128i_i64[0] = (__int64)L"LastFileWrittenDeltaMillis";
        v177.m128i_i64[1] = 26LL;
        v192 = v177;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v250, (__int64)v251, &v192, &v164);
        std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_one_at_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
          &v129,
          v250);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v250);
      }
    }
  }
  std::operator+<wchar_t>(v237, (__int64)v235, (__int64)L".new");
  LOBYTE(v123) = 0;
  v124 = -1LL;
  std::wstring::wstring((__int64)v236, v238, 0);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v237);
  v24 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v236);
  v27 = PathCchCanonicalizeEx(v24, v25, v26, 0);
  v28 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D0,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v236);
    AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v123);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v237);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v235);
    v120 = 0;
    Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v119);
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&v129);
    return v28;
  }
  v29 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v236);
  FileW = CreateFileW(v29, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
  if ( FileW != (HANDLE)-1LL )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v124,
      FileW);
  v234[0] = 0LL;
  v234[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v234[0]) = 0;
  v31 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v31);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v197, 300000, 3u, (const char *)v31);
  v193 = *(_OWORD *)&off_180399FD0;
  QueryParameters = Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(
                      (__int64)v234,
                      a1 + 232,
                      (__int64)&v193,
                      (unsigned int *)(a1 + 264),
                      (void *)(a1 + 272),
                      (void *)(a1 + 304));
  if ( QueryParameters < 0 )
  {
    *(_QWORD *)&v178 = L"SettingsManager_FailedToGetTargetingAttributes_0";
    *((_QWORD *)&v178 + 1) = 48LL;
    v194 = v178;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v252,
      &v194,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v179.m128i_i64[0] = (__int64)L"ErrorCode";
    v179.m128i_i64[1] = 9LL;
    v195 = v179;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v252, v253, &v195, (char *)&QueryParameters);
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_one_at_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
      &v129,
      v252);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v252);
  }
  v196 = *(_OWORD *)&off_180399DF0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v196)
    && std::wstring::find((__int64)v234, L"&acc-validationmerge=true") == -1 )
  {
    std::wstring::append((__int64)v234, L"&acc-validationmerge=true", v33);
  }
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v197,
    v32,
    v33,
    v34);
  v231 = 0LL;
  v35 = 0;
  v232 = 0LL;
  v233 = 7LL;
  LOWORD(v231) = 0;
  v114 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v134 = 0LL;
  v133 = 0LL;
  v198 = *(_OWORD *)&off_180399DE0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v198) )
  {
    LODWORD(v117) = 0;
    v10 = 304;
    std::wstring::operator std::wstring_view(a2 + 168);
    std::wstring::assign<std::wstring_view,0>(&v231, (__int128 *)v125.m128i_i8, v39);
    v114 = *(_DWORD *)(a2 + 16);
LABEL_59:
    Microsoft::Diagnostics::SettingsManager::NotifySuccessfulSettingsDownload(
      v148,
      (const struct Microsoft::Diagnostics::SettingsEndpoint *)a2,
      v118);
    goto LABEL_60;
  }
  v240[0] = 0LL;
  v240[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v240[0]) = 0;
  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
  {
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v36,
                           v37,
                           v38);
    Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer((char *)SystemStateManager + 456, v242);
    v41 = v113 | 8;
    v113 |= 8u;
    std::wstring::operator=((__int64)v240, (__int64)v242);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v242);
  }
  else
  {
    v41 = v113;
  }
  Microsoft::Diagnostics::UserManager::GetNetworkImpersonationToken(&v150, v36, v37, v38);
  *(_OWORD *)v161 = 0LL;
  v117 = v150;
  v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v240);
  std::wstring::wstring((__int64)v243, v42);
  v46 = *(_QWORD *)(a1 + 768);
  if ( *(_BYTE *)(a2 + 5) && v112 )
  {
    v47 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v43,
            v44,
            v45);
    AadDeviceToken = (_QWORD *)Microsoft::Diagnostics::EnterpriseData::GetAadDeviceToken(
                                 (__int64)v47,
                                 (__int64)v230,
                                 1u);
    v49 = std::wstring::wstring((__int64)v249, AadDeviceToken);
    v50 = v41 | 1;
  }
  else
  {
    v49 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v248, (__int64)&qword_180470838);
    v50 = v41 | 2;
  }
  v113 = v50;
  v51 = *(_OWORD *)std::wstring::operator std::wstring_view(v49);
  v52 = *(_OWORD *)std::wstring::operator std::wstring_view(*(__int64 *)v127);
  v53 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v236);
  v54 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v234);
  MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                          v148,
                                          (const struct Microsoft::Diagnostics::SettingsEndpoint *)a2,
                                          v55,
                                          v56);
  *(_OWORD *)v200 = v51;
  *(_OWORD *)v201 = v52;
  *(_OWORD *)v202 = v53;
  *(_OWORD *)v203 = v54;
  LOBYTE(v58) = MillisToNextDownloadOnCostedNetwork == 0;
  LODWORD(v117) = Microsoft::Diagnostics::SettingsDownloader::PerformDownload(
                    a2,
                    v58,
                    (int)v203,
                    (int)v202,
                    (__int64)v201,
                    (__int64)v200,
                    (__int64)&v123,
                    Src,
                    v122[0],
                    a7,
                    v46,
                    (__int64)v243,
                    (__int64)v117,
                    (__int64)v161,
                    (__int64)&v134,
                    (__int64)&v133);
  if ( (v50 & 2) != 0 )
  {
    v50 &= ~2u;
    v113 = v50;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v248);
  }
  if ( (v50 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v249);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v243);
  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v59,
      v60,
      v61);
    v125 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v240);
    v35 = (int)v117;
    Microsoft::Diagnostics::ProxyConfig::Update(v62, &v125, (unsigned int)v117);
  }
  else
  {
    v35 = (int)v117;
  }
  if ( v35 == -2147023673 )
  {
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804643B0,
        byte_1803F9B93);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA30,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x800704C7LL);
    if ( v161[1] )
      std::_Ref_count_base::_Decref(v161[1]);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v150);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v240);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v231);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v234);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v236);
    AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v123);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v237);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v235);
    v120 = 0;
    Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v119);
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&v129);
    return 2147943623LL;
  }
  if ( v35 >= 0 )
  {
    v63 = v161[0];
    std::wstring::operator=((char *)&v231, (char *)v161[0] + 72);
    v10 = *((_DWORD *)v63 + 16);
    if ( v10 == 200 )
      v114 = *((_DWORD *)v63 + 27);
  }
  if ( v161[1] )
    std::_Ref_count_base::_Decref(v161[1]);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v150);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v240);
  if ( v10 == 304 || v10 == 200 )
    goto LABEL_59;
LABEL_60:
  if ( v10 == 304 )
  {
    *(_QWORD *)v127 = 0LL;
    *(_OWORD *)v116 = *(_OWORD *)&off_180399DD0;
    *(_OWORD *)v135 = *(_OWORD *)&off_180384BA8;
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__int128 *)v135, v116, v127);
    if ( Qword < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA61,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)Qword);
    FileTimeAsULL = (unsigned __int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    if ( *(_QWORD *)v127 <= FileTimeAsULL )
    {
      if ( FileTimeAsULL - *(_QWORD *)v127 < 0xC92A69C000LL )
      {
        v64 = v118;
        goto LABEL_81;
      }
      *(_QWORD *)&v153 = L"SettingsManager_DownloadOneSettingsNamespace_0";
      *((_QWORD *)&v153 + 1) = 46LL;
      *(_OWORD *)v110 = v153;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v244,
        (__int128 *)v110,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      *(_QWORD *)&v152 = L"ErrorCode";
      *((_QWORD *)&v152 + 1) = 9LL;
      *(_OWORD *)v110 = v152;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v244, v246, (__m128i *)v110, (char *)&v117);
      std::wstring::operator std::wstring_view(a2 + 72);
      *(_QWORD *)&v144 = L"Version";
      *((_QWORD *)&v144 + 1) = 7LL;
      *(_OWORD *)v110 = v144;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v110,
        (__int128 *)v151.m128i_i8);
      std::wstring::operator std::wstring_view(a2 + 104);
      *(_QWORD *)&v143 = L"Partner";
      *((_QWORD *)&v143 + 1) = 7LL;
      *(_OWORD *)v110 = v143;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v110,
        (__int128 *)v155.m128i_i8);
      std::wstring::operator std::wstring_view(a2 + 136);
      *(_QWORD *)&v142 = L"Feature";
      *((_QWORD *)&v142 + 1) = 7LL;
      *(_OWORD *)v110 = v142;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v110,
        (__int128 *)v122);
      *(_QWORD *)&v145 = L"Parameters";
      *((_QWORD *)&v145 + 1) = 10LL;
      *(_OWORD *)v110 = v145;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v110,
        (char *)v234);
      std::wstring::operator std::wstring_view(a2 + 168);
      v140[0] = (__int64)L"ClientETag";
      v140[1] = 10LL;
      *(_OWORD *)v110 = *(_OWORD *)v140;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v110,
        (__int128 *)v121);
      v139.m128i_i64[0] = (__int64)L"ServerETag";
      v139.m128i_i64[1] = 10LL;
      *(__m128i *)v121 = v139;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v121,
        (char *)&v231);
      v138.m128i_i64[0] = (__int64)L"RefreshIntervalFromHeader";
      v138.m128i_i64[1] = 25LL;
      *(__m128i *)v121 = v138;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v244,
        (__int128 *)v246,
        (__m128i *)v121,
        (char *)&v114);
      *(_QWORD *)&v137 = L"Headers";
      *((_QWORD *)&v137 + 1) = 7LL;
      *(_OWORD *)v121 = v137;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v121,
        Src);
      v115 = 0;
      *(_QWORD *)&v141 = L"Changed";
      *((_QWORD *)&v141 + 1) = 7LL;
      v136[0] = (__int64)L"Changed";
      v136[1] = 7LL;
      *(_OWORD *)v121 = *(_OWORD *)v246;
      JsonBuilder::AddValue(v245, &v226, 0, (__int64)v121, (char **)v136, 0xF7u, 4u, (char *)&v115);
      v122[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
      if ( v122[0] && v247 )
      {
        *(_OWORD *)v121 = v141;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v244,
          &v229,
          (__int64)v246,
          (__m128i *)v121,
          v122);
      }
      v126[0] = (__int64)L"DownloadPollTime";
      v126[1] = 16LL;
      *(_OWORD *)v121 = *(_OWORD *)v126;
      v64 = v118;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (int)v244,
        (__int64)v246,
        (__m128i *)v121,
        v118);
      v131.m128i_i64[0] = (__int64)L"DownloadDurationMs";
      v131.m128i_i64[1] = 18LL;
      *(__m128i *)v121 = v131;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (int)v244,
        (__int64)v246,
        (__m128i *)v121,
        &v134);
      v132.m128i_i64[0] = (__int64)L"DownloadOnDiskFileSizeBytes";
      v132.m128i_i64[1] = 27LL;
      *(__m128i *)v121 = v132;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<__int64>((int)v244, (int)v246);
      std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_one_at_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        &v129,
        v244);
    }
    else
    {
      *(_OWORD *)v116 = *(_OWORD *)&off_180399DD0;
      *(_OWORD *)v135 = *(_OWORD *)&off_180384BA8;
      v70 = Microsoft::Diagnostics::Utils::Registry::SetQword(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v135,
              v116,
              *(__int64 *)v127,
              0);
      if ( v70 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA67,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v70);
      *(_QWORD *)&v144 = L"SettingsManager_DownloadOneSettingsNamespace_0";
      *((_QWORD *)&v144 + 1) = 46LL;
      *(_OWORD *)v116 = v144;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v244,
        (__int128 *)v116,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      *(_QWORD *)&v143 = L"ErrorCode";
      *((_QWORD *)&v143 + 1) = 9LL;
      *(_OWORD *)v116 = v143;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v244, v246, (__m128i *)v116, (char *)&v117);
      std::wstring::operator std::wstring_view(a2 + 72);
      *(_QWORD *)&v142 = L"Version";
      *((_QWORD *)&v142 + 1) = 7LL;
      *(_OWORD *)v116 = v142;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v116,
        (__int128 *)v122);
      std::wstring::operator std::wstring_view(a2 + 104);
      *(_QWORD *)&v145 = L"Partner";
      *((_QWORD *)&v145 + 1) = 7LL;
      *(_OWORD *)v116 = v145;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v116,
        (__int128 *)v155.m128i_i8);
      std::wstring::operator std::wstring_view(a2 + 136);
      v140[0] = (__int64)L"Feature";
      v140[1] = 7LL;
      v155 = *(__m128i *)v140;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v244,
        (__int64)v246,
        &v155,
        (__int128 *)v151.m128i_i8);
      v139.m128i_i64[0] = (__int64)L"Parameters";
      v139.m128i_i64[1] = 10LL;
      v151 = v139;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v244,
        (__int64)v246,
        &v151,
        (char *)v234);
      std::wstring::operator std::wstring_view(a2 + 168);
      v138.m128i_i64[0] = (__int64)L"ClientETag";
      v138.m128i_i64[1] = 10LL;
      v151 = v138;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v244,
        (__int64)v246,
        &v151,
        (__int128 *)v110);
      *(_QWORD *)&v137 = L"ServerETag";
      *((_QWORD *)&v137 + 1) = 10LL;
      *(_OWORD *)v110 = v137;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v110,
        (char *)&v231);
      v136[0] = (__int64)L"RefreshIntervalFromHeader";
      v136[1] = 25LL;
      *(_OWORD *)v110 = *(_OWORD *)v136;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v244,
        (__int128 *)v246,
        (__m128i *)v110,
        (char *)&v114);
      *(_QWORD *)&v141 = L"Headers";
      *((_QWORD *)&v141 + 1) = 7LL;
      *(_OWORD *)v110 = v141;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v244,
        (__int64)v246,
        (__m128i *)v110,
        Src);
      v115 = 0;
      v131.m128i_i64[0] = (__int64)L"Changed";
      v131.m128i_i64[1] = 7LL;
      v126[0] = (__int64)L"Changed";
      v126[1] = 7LL;
      *(_OWORD *)v110 = *(_OWORD *)v246;
      JsonBuilder::AddValue(v245, v121, 0, (__int64)v110, (char **)v126, 0xF7u, 4u, (char *)&v115);
      v122[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
      if ( v122[0] && v247 )
      {
        *(__m128i *)v110 = v131;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v244,
          &v226,
          (__int64)v246,
          (__m128i *)v110,
          v122);
      }
      v132.m128i_i64[0] = (__int64)L"DownloadPollTime";
      v132.m128i_i64[1] = 16LL;
      *(__m128i *)v110 = v132;
      v64 = v118;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (int)v244,
        (__int64)v246,
        (__m128i *)v110,
        v118);
      *(_QWORD *)&v152 = L"DownloadDurationMs";
      *((_QWORD *)&v152 + 1) = 18LL;
      *(_OWORD *)v110 = v152;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (int)v244,
        (__int64)v246,
        (__m128i *)v110,
        &v134);
      *(_QWORD *)&v153 = L"DownloadOnDiskFileSizeBytes";
      *((_QWORD *)&v153 + 1) = 27LL;
      *(_OWORD *)v110 = v153;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<__int64>((int)v244, (int)v246);
      std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_one_at_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        &v129,
        v244);
    }
  }
  else
  {
    v126[0] = (__int64)L"SettingsManager_DownloadOneSettingsNamespace_0";
    v126[1] = 46LL;
    v125 = *(__m128i *)v126;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v244,
      (__int128 *)v125.m128i_i8,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    v131.m128i_i64[0] = (__int64)L"ErrorCode";
    v131.m128i_i64[1] = 9LL;
    v125 = v131;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v244, v246, &v125, (char *)&v117);
    std::wstring::operator std::wstring_view(a2 + 72);
    v132.m128i_i64[0] = (__int64)L"Version";
    v132.m128i_i64[1] = 7LL;
    v125 = v132;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v244,
      (__int64)v246,
      &v125,
      &v153);
    std::wstring::operator std::wstring_view(a2 + 104);
    *(_QWORD *)v127 = L"Partner";
    *(_QWORD *)&v127[2] = 7LL;
    v125 = *(__m128i *)v127;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v244,
      (__int64)v246,
      &v125,
      &v152);
    std::wstring::operator std::wstring_view(a2 + 136);
    v122[0] = (__int64)L"Feature";
    v122[1] = 7LL;
    v125 = *(__m128i *)v122;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v244,
      (__int64)v246,
      &v125,
      (__int128 *)v135);
    *(_QWORD *)&v141 = L"Parameters";
    *((_QWORD *)&v141 + 1) = 10LL;
    *(_OWORD *)v135 = v141;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (__int64)v244,
      (__int64)v246,
      (__m128i *)v135,
      (char *)v234);
    std::wstring::operator std::wstring_view(a2 + 168);
    v136[0] = (__int64)L"ClientETag";
    v136[1] = 10LL;
    *(_OWORD *)v135 = *(_OWORD *)v136;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v244,
      (__int64)v246,
      (__m128i *)v135,
      (__int128 *)v116);
    *(_QWORD *)&v137 = L"ServerETag";
    *((_QWORD *)&v137 + 1) = 10LL;
    *(_OWORD *)v116 = v137;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (__int64)v244,
      (__int64)v246,
      (__m128i *)v116,
      (char *)&v231);
    v138.m128i_i64[0] = (__int64)L"RefreshIntervalFromHeader";
    v138.m128i_i64[1] = 25LL;
    *(__m128i *)v116 = v138;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v244,
      (__int128 *)v246,
      (__m128i *)v116,
      (char *)&v114);
    v139.m128i_i64[0] = (__int64)L"Headers";
    v139.m128i_i64[1] = 7LL;
    *(__m128i *)v116 = v139;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (__int64)v244,
      (__int64)v246,
      (__m128i *)v116,
      Src);
    v115 = v10 == 200;
    *(_QWORD *)&v145 = L"Changed";
    *((_QWORD *)&v145 + 1) = 7LL;
    v140[0] = (__int64)L"Changed";
    v140[1] = 7LL;
    *(_OWORD *)v116 = *(_OWORD *)v246;
    JsonBuilder::AddValue(v245, v121, 0, (__int64)v116, (char **)v140, 0xF7u, 4u, (char *)&v115);
    *(_QWORD *)v127 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
    if ( *(_QWORD *)v127 && v247 )
    {
      *(_OWORD *)v116 = v145;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v244,
        v110,
        (__int64)v246,
        (__m128i *)v116,
        v127);
    }
    *(_QWORD *)&v142 = L"DownloadPollTime";
    *((_QWORD *)&v142 + 1) = 16LL;
    *(_OWORD *)v116 = v142;
    v64 = v118;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v244,
      (__int64)v246,
      (__m128i *)v116,
      v118);
    *(_QWORD *)&v143 = L"DownloadDurationMs";
    *((_QWORD *)&v143 + 1) = 18LL;
    *(_OWORD *)v116 = v143;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v244,
      (__int64)v246,
      (__m128i *)v116,
      &v134);
    *(_QWORD *)&v144 = L"DownloadOnDiskFileSizeBytes";
    *((_QWORD *)&v144 + 1) = 27LL;
    *(_OWORD *)v116 = v144;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<__int64>((int)v244, (int)v246);
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_one_at_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
      &v129,
      v244);
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v244);
  v35 = (int)v117;
LABEL_81:
  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 512LL) )
  {
    v115 = v10;
    LODWORD(v122[0]) = v10 == 200;
    v132.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src);
    v127[0] = v114;
    v131.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v231);
    std::wstring::operator std::wstring_view(a2 + 168);
    std::wstring::operator std::wstring_view(v71);
    v180 = v210;
    v181 = 2 * v211;
    v126[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v234);
    std::wstring::operator std::wstring_view(a2 + 136);
    std::wstring::operator std::wstring_view(v72);
    v182 = v212;
    v183 = 2 * v213;
    std::wstring::operator std::wstring_view(a2 + 104);
    std::wstring::operator std::wstring_view(v73);
    v186 = v214;
    v187 = 2 * v215;
    std::wstring::operator std::wstring_view(a2 + 72);
    std::wstring::operator std::wstring_view(v74);
    v184 = *(_QWORD *)v158;
    v185 = 2 * LOWORD(v128[2]);
    LODWORD(v118) = v35;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      *(__int64 *)v158,
      (__int64)&unk_1803F9AD6,
      v75,
      v76,
      (__int64)&v118,
      &v184,
      &v186,
      &v182,
      (const WCHAR **)v126,
      &v180,
      (const WCHAR **)&v131,
      (__int64)v127,
      (const WCHAR **)&v132,
      (__int64)v122,
      (__int64)&v115);
  }
  if ( v35 >= 0 )
  {
    HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         *(_QWORD *)&v67,
                         *(_QWORD *)&v68,
                         v69);
    Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpAttempts(HeartbeatManager);
    if ( v10 != 304 && v10 != 404 && v10 != 200 && v10 != 204 )
    {
      v86 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v83,
              v84,
              v85);
      Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpFailures(v86);
      v87 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xABF,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)0x3A);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v231);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v234);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v236);
      AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v123);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v237);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v235);
      v120 = 0;
      Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v119);
      std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&v129);
      return v87;
    }
    if ( a6 && v10 == 404 )
    {
      v88 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xAC9,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)0x43);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v231);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v234);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v236);
      AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v123);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v237);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v235);
      v120 = 0;
      Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v119);
      std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&v129);
      return v88;
    }
    if ( v10 == 204 && (unsigned __int16)(*(_WORD *)(a2 + 10) - 3) <= 1u )
    {
      if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 512LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1804643B0,
          byte_1803F9A86);
      std::wstring::operator std::wstring_view(a2 + 136);
      std::wstring::operator std::wstring_view(a2 + 104);
      *(_OWORD *)v128 = v163;
      *(_OWORD *)v158 = v162;
      LOBYTE(v89) = *(_WORD *)(a2 + 6) == 0;
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        (_DWORD)v148,
        (unsigned int)v158,
        (unsigned int)v128,
        v89,
        6);
      *v159 = 1;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v231);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v234);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v236);
      AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v123);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v237);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v235);
      v120 = 0;
      Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v119);
      std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&v129);
      return 0LL;
    }
    else
    {
      *(_QWORD *)(a2 + 24) = *v64;
      *(_WORD *)(a2 + 1) = 0;
      v156[0] = v148;
      v156[1] = a2;
      v157 = 1;
      v90 = *((_DWORD *)v148 + 195);
      v91 = v114;
      if ( v114 )
      {
        if ( v114 < v90 )
          v91 = *((_DWORD *)v148 + 195);
        if ( v91 > 0x1C20 )
          v91 = 7200;
        if ( v91 % v90 )
          v91 += v90 - v91 % v90;
        *(_DWORD *)(a2 + 16) = v91;
      }
      if ( v232 && (v10 == 304 || v10 == 204) )
      {
        *(_OWORD *)v128 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v231);
        std::wstring::assign<std::wstring_view,0>((_QWORD *)(a2 + 168), (__int128 *)v128, v92);
        *(_OWORD *)v128 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v234);
        std::wstring::assign<std::wstring_view,0>((_QWORD *)(a2 + 200), (__int128 *)v128, v93);
      }
      if ( v10 == 200 )
      {
        v94 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v237);
        v95 = std::wstring::operator std::wstring_view((__int64)v235);
        v96 = *(_BYTE *)(a2 + 4) != 0;
        *(_OWORD *)v128 = v94;
        *(_OWORD *)v158 = *(_OWORD *)v95;
        v97 = Microsoft::Diagnostics::SettingsDownloader::PersistDownload(
                *(_WORD *)(a2 + 6) == 0,
                v96,
                (__m128i *)v158,
                (__m128i *)v128,
                (HANDLE *)&v123);
        v98 = v97;
        if ( v97 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB12,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v97);
          v157 = 0;
          Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_2_::operator()(v156);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v231);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v234);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v236);
          AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v123);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v237);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v235);
          v120 = 0;
          Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v119);
          std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&v129);
          return v98;
        }
        v99 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v235);
        v100 = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
        *(_OWORD *)v128 = v99;
        *(_BYTE *)a2 = 1;
        *(_FILETIME *)(a2 + 32) = v100;
        std::wstring::assign<std::wstring_view,0>((_QWORD *)(a2 + 40), (__int128 *)v128, v101);
        *v159 = 1;
        if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 512LL) )
        {
          v126[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v231);
          std::wstring::operator std::wstring_view(a2 + 168);
          std::wstring::operator std::wstring_view(v102);
          v159 = v218;
          v160 = 2 * v219;
          std::wstring::operator std::wstring_view(a2 + 136);
          std::wstring::operator std::wstring_view(v103);
          v148 = v220;
          v149 = 2 * v221;
          std::wstring::operator std::wstring_view(a2 + 104);
          std::wstring::operator std::wstring_view(v104);
          *(_QWORD *)&v162 = v222;
          WORD4(v162) = 2 * v223;
          std::wstring::operator std::wstring_view(a2 + 72);
          std::wstring::operator std::wstring_view(v105);
          *(_QWORD *)&v163 = v224;
          WORD4(v163) = 2 * *(_WORD *)v154.Data4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
            v224,
            (__int64)&unk_1803F9A1A,
            v106,
            v107,
            (__int64 *)&v163,
            (__int64 *)&v162,
            (__int64 *)&v148,
            (__int64 *)&v159,
            (const WCHAR **)v126);
        }
        if ( v232 )
        {
          v154 = *(struct _GUID *)std::wstring::operator std::wstring_view((__int64)&v231);
          std::wstring::assign<std::wstring_view,0>((_QWORD *)(a2 + 168), (__int128 *)&v154, v108);
          v154 = *(struct _GUID *)std::wstring::operator std::wstring_view((__int64)v234);
          std::wstring::assign<std::wstring_view,0>((_QWORD *)(a2 + 200), (__int128 *)&v154, v109);
        }
      }
      v157 = 0;
      Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_2_::operator()(v156);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v231);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v234);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v236);
      AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v123);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v237);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v235);
      v120 = 0;
      Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v119);
      std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&v129);
      return 0LL;
    }
  }
  else
  {
    if ( v35 == -2147012894 )
    {
      v77 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              *(_QWORD *)&v67,
              *(_QWORD *)&v68,
              v69);
      Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpAttempts(v77);
      v81 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v78,
              v79,
              v80);
      Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpFailures(v81);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAAD,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v35);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v231);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v234);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v236);
    AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v123);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v237);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v235);
    v120 = 0;
    Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v119);
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&v129);
    return (unsigned int)v35;
  }
}
