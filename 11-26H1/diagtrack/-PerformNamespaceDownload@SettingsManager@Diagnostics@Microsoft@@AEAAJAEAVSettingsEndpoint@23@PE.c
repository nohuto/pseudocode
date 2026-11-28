/*
 * XREFs of ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570
 * Callers:
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x1800173A4 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18025735C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@U?$_tlgWrapSz@_W@@U2@U3@U1@U3@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44AEBU?$_tlgWrapSz@_W@@453533@Z @ 0x1800059D8 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@U-$_tlgWrapSz@_W@@U2@U3@U1@U3@U1@U1@.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U1@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@333AEBU?$_tlgWrapSz@_W@@@Z @ 0x180005BD0 (--$Write@U_tlgWrapperBinary@@U1@U1@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvi.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18001B358 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18001E7F8 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator() @ 0x18001E860 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_3_--_lambda_1_--operator().c)
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001E8BC (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x18001E91C (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001EC9C (-GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@222AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18001EDF8 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180026FE4 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180036B94 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180055260 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800779AC (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180077A14 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1AutoDeleteFile@@QEAA@XZ @ 0x180077CE4 (--1AutoDeleteFile@@QEAA@XZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18007A2C4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x1800B75B0 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800CCEAC (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800E2060 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VAadDeviceTokenType@23@@Z @ 0x1800EAF0C (-GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_2_::operator() @ 0x18010AE24 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_3_--_lambda_2_--operator().c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801162BC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18011C848 (-GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x18013A420 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x18013A460 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180171E8C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?NotifySuccessfulSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBVSettingsEndpoint@23@AEB_K@Z @ 0x180179594 (-NotifySuccessfulSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBVSettingsEndpoi.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017C5C4 (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x18017E858 (-Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x180187F30 (-PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V-$basic_string_.c)
 *     ?GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA?AU_GUID@@XZ @ 0x1801DAD98 (-GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA-AU_GUID@@XZ.c)
 *     ?IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ED6AC (-IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1801F7140 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?RegisterAtServiceStartup@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801F7EC0 (-RegisterAtServiceStartup@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ProcessETagAndRefreshInterval@SettingsDownloader@Diagnostics@Microsoft@@SAXKKAEAVSettingsEndpoint@23@@Z @ 0x1801F995C (-ProcessETagAndRefreshInterval@SettingsDownloader@Diagnostics@Microsoft@@SAXKKAEAVSettingsEndpoi.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x18025631C (--$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEvent@Dia.c)
 *     ?IncreaseSettingsHttpFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180316D54 (-IncreaseSettingsHttpFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload(
        __int64 a1,
        char *a2,
        const wchar_t *a3,
        unsigned __int64 *a4,
        _QWORD *a5,
        char a6,
        __int64 a7,
        _BYTE *a8)
{
  int v10; // edi
  bool HasValidPartnerFeature; // al
  bool v12; // al
  const WCHAR *v13; // r8
  WCHAR *v14; // rcx
  HRESULT v15; // eax
  unsigned __int32 v16; // r14d
  const WCHAR *v17; // rcx
  HANDLE FileW; // rax
  _CONTEXT *v19; // rbx
  __int64 v20; // r8
  int v21; // r14d
  _QWORD *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 *v25; // rdx
  _QWORD *v26; // rax
  int v27; // edi
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  PWSTR *v30; // rbx
  _QWORD *v31; // rax
  unsigned int MillisToNextDownloadOnCostedNetwork; // eax
  int v33; // edx
  int v34; // ebx
  std::_Ref_count_base *v35; // rdi
  __int64 v36; // rbx
  __int64 v37; // r8
  __int64 v38; // rcx
  int v39; // r10d
  char *v40; // rcx
  char *v41; // rcx
  char *v42; // rcx
  char *v43; // rcx
  __int64 v44; // r12
  __int64 v45; // r8
  __int64 v46; // rcx
  unsigned __int64 *v47; // r13
  __int64 v48; // r12
  __int64 v49; // r8
  __int64 v50; // rcx
  const char *v51; // r9
  __int64 result; // rax
  int Qword; // eax
  unsigned __int64 FileTimeAsULL; // rax
  Microsoft::Diagnostics::HeartBeat *v55; // rcx
  unsigned int v56; // eax
  const WCHAR *v57; // rcx
  unsigned __int64 *v58; // r14
  unsigned __int64 v59; // rdx
  __int64 v60; // rbx
  __int64 v61; // r8
  __int64 v62; // rcx
  int v63; // r10d
  char *v64; // rcx
  char *v65; // rcx
  char *v66; // rcx
  char *v67; // rcx
  __int64 v68; // r12
  __int64 v69; // r8
  __int64 v70; // rcx
  __int64 v71; // r12
  __int64 v72; // r8
  __int64 v73; // rcx
  int v74; // ecx
  int v75; // edx
  int v76; // eax
  unsigned int v77; // edi
  __int64 v78; // rbx
  __int64 v79; // rdi
  unsigned __int64 v80; // rax
  __int64 v81; // rdx
  int Ticket; // eax
  std::_Ref_count_base *v83; // rcx
  struct Microsoft::Diagnostics::SystemStateManager *v84; // rax
  _QWORD *v85; // rcx
  Microsoft::Diagnostics::AsimovSyntheticEvent *v86; // rdi
  Microsoft::Diagnostics::AsimovSyntheticEvent *i; // rbx
  int v88; // eax
  struct Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v90; // rdx
  unsigned __int64 v91; // rdx
  Microsoft::Diagnostics::AsimovSyntheticEvent *v92; // rdi
  Microsoft::Diagnostics::AsimovSyntheticEvent *j; // rbx
  int v94; // eax
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  struct Microsoft::Diagnostics::EnterpriseData *v96; // rax
  __int64 v97; // r8
  __int64 AadDeviceToken; // rax
  Microsoft::Diagnostics::AsimovSyntheticEvent *v99; // rdi
  Microsoft::Diagnostics::AsimovSyntheticEvent *k; // rbx
  int v101; // eax
  int v102; // eax
  __int64 v103; // r12
  __int64 v104; // r8
  __int64 v105; // rcx
  int v106; // r10d
  __int64 v107; // r12
  __int64 v108; // r8
  __int64 v109; // rcx
  const wchar_t *v110; // rax
  const wchar_t *v111; // rax
  __int64 v112; // rcx
  __int64 v113; // rcx
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // r9
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rcx
  Microsoft::Diagnostics::HeartBeat *v119; // rax
  Microsoft::Diagnostics::HeartBeat *v120; // rax
  unsigned int v121; // esi
  Microsoft::Diagnostics::AsimovSyntheticEvent *v122; // rdi
  Microsoft::Diagnostics::AsimovSyntheticEvent *m; // rbx
  int v124; // eax
  Microsoft::Diagnostics::AsimovSyntheticEvent *v125; // rdi
  Microsoft::Diagnostics::AsimovSyntheticEvent *n; // rbx
  int v127; // eax
  int v128; // r9d
  Microsoft::Diagnostics::AsimovSyntheticEvent *v129; // rdi
  Microsoft::Diagnostics::AsimovSyntheticEvent *ii; // rbx
  int v131; // eax
  Microsoft::Diagnostics::AsimovSyntheticEvent *v132; // rsi
  Microsoft::Diagnostics::AsimovSyntheticEvent *jj; // rbx
  int v134; // eax
  __int64 v135; // rcx
  __int64 v136; // rcx
  __int64 v137; // rcx
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // r9
  int dwCreationDisposition; // [rsp+20h] [rbp-7C8h]
  unsigned int dwCreationDispositiona; // [rsp+20h] [rbp-7C8h]
  int dwCreationDispositionb; // [rsp+20h] [rbp-7C8h]
  int dwCreationDispositionc; // [rsp+20h] [rbp-7C8h]
  int dwCreationDispositiond; // [rsp+20h] [rbp-7C8h]
  int dwCreationDispositione; // [rsp+20h] [rbp-7C8h]
  int dwCreationDispositionf; // [rsp+20h] [rbp-7C8h]
  int dwCreationDispositiong; // [rsp+20h] [rbp-7C8h]
  int dwCreationDispositionh; // [rsp+20h] [rbp-7C8h]
  int dwCreationDispositioni; // [rsp+20h] [rbp-7C8h]
  int dwCreationDispositionj; // [rsp+20h] [rbp-7C8h]
  HANDLE hTemplateFilee; // [rsp+30h] [rbp-7B8h]
  HANDLE hTemplateFile; // [rsp+30h] [rbp-7B8h]
  HANDLE hTemplateFilea; // [rsp+30h] [rbp-7B8h]
  HANDLE hTemplateFilef; // [rsp+30h] [rbp-7B8h]
  HANDLE hTemplateFileb; // [rsp+30h] [rbp-7B8h]
  HANDLE hTemplateFilec; // [rsp+30h] [rbp-7B8h]
  HANDLE hTemplateFileg; // [rsp+30h] [rbp-7B8h]
  HANDLE hTemplateFiled; // [rsp+30h] [rbp-7B8h]
  unsigned int v160[4]; // [rsp+80h] [rbp-768h] BYREF
  struct _GUID v161; // [rsp+90h] [rbp-758h] BYREF
  _DWORD v162[4]; // [rsp+A0h] [rbp-748h] BYREF
  std::_Ref_count_base *v163[2]; // [rsp+B0h] [rbp-738h] BYREF
  unsigned int LastError; // [rsp+C0h] [rbp-728h] BYREF
  const wchar_t *v165; // [rsp+C8h] [rbp-720h] BYREF
  int v166[4]; // [rsp+D0h] [rbp-718h] BYREF
  unsigned __int64 *v167; // [rsp+E0h] [rbp-708h] BYREF
  bool v168; // [rsp+E8h] [rbp-700h]
  char v169; // [rsp+E9h] [rbp-6FFh]
  int v170[4]; // [rsp+F0h] [rbp-6F8h] BYREF
  HANDLE hObject; // [rsp+100h] [rbp-6E8h] BYREF
  int v172[2]; // [rsp+108h] [rbp-6E0h] BYREF
  Microsoft::Diagnostics::AsimovSyntheticEvent *v173[2]; // [rsp+110h] [rbp-6D8h] BYREF
  __int64 v174; // [rsp+120h] [rbp-6C8h]
  int v175[4]; // [rsp+128h] [rbp-6C0h] BYREF
  int v176; // [rsp+138h] [rbp-6B0h] BYREF
  __int64 v177; // [rsp+140h] [rbp-6A8h] BYREF
  __int64 v178; // [rsp+148h] [rbp-6A0h] BYREF
  Microsoft::Diagnostics::SettingsManager *v179; // [rsp+150h] [rbp-698h]
  __int64 v180; // [rsp+158h] [rbp-690h] BYREF
  Microsoft::Diagnostics::SettingsManager *v181; // [rsp+160h] [rbp-688h] BYREF
  char *v182; // [rsp+168h] [rbp-680h]
  char v183; // [rsp+170h] [rbp-678h]
  const wchar_t *v184; // [rsp+178h] [rbp-670h] BYREF
  __int16 v185; // [rsp+180h] [rbp-668h]
  _QWORD *v186; // [rsp+188h] [rbp-660h]
  const wchar_t *v187; // [rsp+190h] [rbp-658h] BYREF
  Microsoft::Diagnostics::AsimovSyntheticEvent **v188; // [rsp+198h] [rbp-650h] BYREF
  char v189; // [rsp+1A0h] [rbp-648h]
  _BYTE *v190; // [rsp+1A8h] [rbp-640h]
  PWSTR pszPathOut[2]; // [rsp+1B0h] [rbp-638h] BYREF
  _QWORD *v192; // [rsp+1C0h] [rbp-628h]
  unsigned __int64 v193; // [rsp+1C8h] [rbp-620h]
  _QWORD v194[2]; // [rsp+1D0h] [rbp-618h] BYREF
  Microsoft::Diagnostics::SettingsManager *v195; // [rsp+1E0h] [rbp-608h]
  unsigned __int64 v196; // [rsp+1E8h] [rbp-600h]
  _QWORD v197[2]; // [rsp+1F0h] [rbp-5F8h] BYREF
  __int64 v198; // [rsp+200h] [rbp-5E8h]
  unsigned __int64 v199; // [rsp+208h] [rbp-5E0h]
  LPCWSTR lpFileName[2]; // [rsp+210h] [rbp-5D8h] BYREF
  __int64 v201; // [rsp+220h] [rbp-5C8h]
  unsigned __int64 v202; // [rsp+228h] [rbp-5C0h]
  PCWSTR pszPathIn[2]; // [rsp+230h] [rbp-5B8h] BYREF
  __int64 v204; // [rsp+240h] [rbp-5A8h]
  unsigned __int64 v205; // [rsp+248h] [rbp-5A0h]
  _QWORD v206[3]; // [rsp+250h] [rbp-598h] BYREF
  unsigned __int64 v207; // [rsp+268h] [rbp-580h]
  _OWORD v208[2]; // [rsp+270h] [rbp-578h] BYREF
  _QWORD Src[6]; // [rsp+290h] [rbp-558h] BYREF
  _OWORD v210[2]; // [rsp+2C0h] [rbp-528h] BYREF
  int v211[4]; // [rsp+2E0h] [rbp-508h] BYREF
  int v212[228]; // [rsp+2F0h] [rbp-4F8h] BYREF
  _BYTE v213[120]; // [rsp+680h] [rbp-168h] BYREF
  _BYTE v214[80]; // [rsp+6F8h] [rbp-F0h] BYREF
  int v215[4]; // [rsp+748h] [rbp-A0h] BYREF
  int v216; // [rsp+760h] [rbp-88h]
  _BYTE v217[32]; // [rsp+780h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7E8h] [rbp+0h]

  v167 = a4;
  v165 = a3;
  v179 = (Microsoft::Diagnostics::SettingsManager *)a1;
  v186 = a5;
  v190 = a8;
  v10 = 0;
  v162[0] = 0;
  *(_OWORD *)v173 = 0LL;
  v174 = 0LL;
  v188 = v173;
  v189 = 1;
  HasValidPartnerFeature = Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature((Microsoft::Diagnostics::SettingsEndpoint *)a2);
  try
  {
    if ( !HasValidPartnerFeature )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x98F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x8007007BLL,
        dwCreationDisposition);
      v86 = v173[1];
      for ( i = v173[0]; i != v86; i = (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)i + 1184) )
      {
        *(_OWORD *)v160 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v167,
          (__int64)v160);
        v88 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(i);
        if ( v88 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x98B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v88,
            dwCreationDispositionc);
      }
      std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(v173);
      return 2147942523LL;
    }
    if ( *((_WORD *)a2 + 4) )
    {
      if ( !a5[2] )
      {
        *(struct _GUID *)(a1 + 616) = *Microsoft::Diagnostics::SettingsManager::GetMsaTokenClientIdGuid(&v161);
        Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket(a1 + 552, a5);
        if ( Ticket < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x999,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)Ticket,
            dwCreationDisposition);
      }
    }
    v12 = _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488370, 0LL, 0LL) != 0;
    v168 = v12;
    if ( a2[5] && v12 )
    {
      EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      LOBYTE(v90) = 1;
      Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(EnterpriseData, v90);
    }
    Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(a2, lpFileName);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(lpFileName);
    *(_OWORD *)v160 = *(_OWORD *)&off_180390440;
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v160) && *((_QWORD *)a2 + 23) )
    {
      v57 = (const WCHAR *)lpFileName;
      if ( v202 > 7 )
        v57 = lpFileName[0];
      if ( GetFileAttributesW(v57) == -1 )
      {
        LastError = GetLastError();
        *(_OWORD *)v160 = *(_OWORD *)std::wstring::operator std::wstring_view(&qword_1804878A8, &v161);
        std::wstring::assign<std::wstring_view,0>(a2 + 168);
        v163[0] = (std::_Ref_count_base *)L"SettingsManager_SettingsFileWentMissing_0";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"SettingsManager_SettingsFileWentMissing_0");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v211,
          (unsigned int)v163,
          0x1000000,
          0,
          0,
          0,
          0);
        std::wstring::operator std::wstring_view(a2 + 104, v160);
        v163[0] = (std::_Ref_count_base *)L"Partner";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"Partner");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (unsigned int)v211,
          (unsigned int)v215);
        std::wstring::operator std::wstring_view(a2 + 136, v160);
        v163[0] = (std::_Ref_count_base *)L"Feature";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"Feature");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (unsigned int)v211,
          (unsigned int)v215);
        std::wstring::operator std::wstring_view(a2 + 72, v160);
        v163[0] = (std::_Ref_count_base *)L"Version";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"Version");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (unsigned int)v211,
          (unsigned int)v215);
        v163[0] = (std::_Ref_count_base *)L"GetFileAttributesLastError";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"GetFileAttributesLastError");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v211, v215, v163, &LastError);
        v163[0] = (std::_Ref_count_base *)L"DestinationFilePath";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"DestinationFilePath");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v163, lpFileName);
        std::wstring::wstring(v208, a2 + 40);
        v10 = 4;
        v162[0] = 4;
        v163[0] = (std::_Ref_count_base *)L"LastFileWrittenPath";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"LastFileWrittenPath");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v163, v208);
        std::wstring::_Tidy_deallocate(v208);
        v169 = *a2;
        v163[0] = (std::_Ref_count_base *)L"LastFileWrittenWasThisEpoch";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"LastFileWrittenWasThisEpoch");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((unsigned int)v211);
        *(_QWORD *)v172 = *((_QWORD *)a2 + 3);
        v163[0] = (std::_Ref_count_base *)L"LastDownloadTime";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"LastDownloadTime");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v211, (unsigned int)v215);
        v58 = v167;
        if ( *((_QWORD *)a2 + 3) <= *v167 )
          v59 = (*v167 - *((_QWORD *)a2 + 3)) / 0x2710;
        else
          v59 = 0LL;
        *(_QWORD *)v172 = v59;
        v163[0] = (std::_Ref_count_base *)L"LastDownloadDeltaMillis";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"LastDownloadDeltaMillis");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v211, (unsigned int)v215);
        if ( *((_QWORD *)a2 + 4) <= *v58 )
          v91 = (*v58 - *((_QWORD *)a2 + 4)) / 0x2710;
        else
          v91 = 0LL;
        *(_QWORD *)v172 = v91;
        v163[0] = (std::_Ref_count_base *)L"LastFileWrittenDeltaMillis";
        v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"LastFileWrittenDeltaMillis");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v211, (unsigned int)v215);
        std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::emplace_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
          v173,
          v211);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v211);
      }
    }
    std::operator+<wchar_t>((char *)pszPathIn, lpFileName, L".new");
    LOBYTE(v176) = 0;
    v177 = -1LL;
    *(_OWORD *)pszPathOut = 0LL;
    v192 = 0LL;
    v193 = 0LL;
    std::wstring::_Construct<0,wchar_t>(pszPathOut, 0LL, v204);
    v13 = (const WCHAR *)pszPathIn;
    if ( v205 > 7 )
      v13 = pszPathIn[0];
    v14 = (WCHAR *)pszPathOut;
    if ( v193 > 7 )
      v14 = pszPathOut[0];
    v15 = PathCchCanonicalizeEx(v14, (size_t)v192 + 1, v13, 0);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9CD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v15,
        dwCreationDisposition);
      std::wstring::_Tidy_deallocate(pszPathOut);
      AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v176);
      std::wstring::_Tidy_deallocate(pszPathIn);
      std::wstring::_Tidy_deallocate(lpFileName);
      v92 = v173[1];
      for ( j = v173[0]; j != v92; j = (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)j + 1184) )
      {
        *(_OWORD *)v160 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v167,
          (__int64)v160);
        v94 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(j);
        if ( v94 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x98B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v94,
            dwCreationDispositiond);
      }
      std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(v173);
      return v16;
    }
    v17 = (const WCHAR *)pszPathOut;
    if ( v193 > 7 )
      v17 = pszPathOut[0];
    FileW = CreateFileW(v17, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
    if ( FileW != (HANDLE)-1LL )
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v177,
        FileW);
    std::wstring::wstring(v194);
    v19 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
    RtlCaptureContext(v19);
    LOBYTE(v20) = 3;
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(v166, 300000LL, v20, v19);
    *(_OWORD *)v160 = *(_OWORD *)&off_180390430;
    LastError = Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(
                  v194,
                  (void *)(a1 + 424),
                  (void *)(a1 + 464),
                  (void *)(a1 + 496));
    if ( (LastError & 0x80000000) != 0 )
    {
      v163[0] = (std::_Ref_count_base *)L"SettingsManager_FailedToGetTargetingAttributes_0";
      v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"SettingsManager_FailedToGetTargetingAttributes_0");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v211,
        (unsigned int)v163,
        0x1000000,
        0,
        0,
        0,
        0);
      v163[0] = (std::_Ref_count_base *)L"ErrorCode";
      v163[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"ErrorCode");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v211, (unsigned int)v215);
      std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::emplace_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        v173,
        v211);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v211);
    }
    *(_OWORD *)v160 = *(_OWORD *)&off_180390C68;
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v160)
      && std::wstring::find(v194, L"&acc-validationmerge=true", 0LL) == -1 )
    {
      std::wstring::append(v194, L"&acc-validationmerge=true");
    }
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v166);
    v21 = 0;
    std::wstring::wstring(v197);
    LastError = 0;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v178 = 0LL;
    v180 = 0LL;
    *(_OWORD *)v160 = *(_OWORD *)&off_180390C78;
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v160) )
    {
      v34 = 0;
      v162[0] = 0;
      v21 = 304;
      v83 = (std::_Ref_count_base *)(a2 + 168);
      if ( *((_QWORD *)a2 + 24) > 7uLL )
        v83 = (std::_Ref_count_base *)*((_QWORD *)a2 + 21);
      v163[0] = v83;
      v163[1] = *((std::_Ref_count_base **)a2 + 23);
      std::wstring::assign<std::wstring_view,0>(v197);
      LastError = *((_DWORD *)a2 + 4);
    }
    else
    {
      std::wstring::wstring(v206);
      if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
      {
        SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer((struct Microsoft::Diagnostics::SystemStateManager *)((char *)SystemStateManager + 696));
        v10 |= 8u;
        v162[0] = v10;
        std::wstring::operator=(v206, v208);
        std::wstring::_Tidy_deallocate(v208);
      }
      Microsoft::Diagnostics::UserManager::GetNetworkImpersonationToken(&hObject);
      *(_OWORD *)v163 = 0LL;
      v187 = (const wchar_t *)hObject;
      v22 = v206;
      if ( v207 > 7 )
        v22 = (_QWORD *)v206[0];
      memset(v208, 0, sizeof(v208));
      v23 = std::_WChar_traits<wchar_t>::length(v22);
      std::wstring::_Construct<1,wchar_t *>(v208, v24, v23);
      v184 = (const wchar_t *)*((_QWORD *)v179 + 138);
      if ( a2[5] && v168 )
      {
        v96 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        LOBYTE(v97) = 1;
        AadDeviceToken = Microsoft::Diagnostics::EnterpriseData::GetAadDeviceToken(v96, v175, v97);
        v26 = (_QWORD *)std::wstring::wstring(v217, AadDeviceToken);
        v27 = v10 | 1;
      }
      else
      {
        memset(v210, 0, sizeof(v210));
        v25 = &qword_1804878A8;
        if ( (unsigned __int64)qword_1804878C0 > 7 )
          v25 = (__int64 *)qword_1804878A8;
        std::wstring::_Construct<2,wchar_t const *>(v210, v25, qword_1804878B8);
        v26 = v210;
        v27 = v10 | 2;
      }
      v162[0] = v27;
      v28 = v26;
      if ( v26[3] > 7uLL )
        v28 = (_QWORD *)*v26;
      *(_QWORD *)v166 = v28;
      *(_QWORD *)&v166[2] = v26[2];
      v29 = v186;
      if ( v186[3] > 7uLL )
        v29 = (_QWORD *)*v186;
      *(_QWORD *)v160 = v29;
      *(_QWORD *)&v160[2] = v186[2];
      v30 = pszPathOut;
      if ( v193 > 7 )
        v30 = (PWSTR *)pszPathOut[0];
      v186 = v192;
      v31 = v194;
      if ( v196 > 7 )
        v31 = (_QWORD *)v194[0];
      *(_QWORD *)v172 = v31;
      v181 = v195;
      MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                              v179,
                                              (const struct Microsoft::Diagnostics::SettingsEndpoint *)a2);
      *(_OWORD *)v170 = *(_OWORD *)v166;
      v161 = *(struct _GUID *)v160;
      *(_QWORD *)v160 = v30;
      *(_QWORD *)&v160[2] = v186;
      *(_QWORD *)v166 = *(_QWORD *)v172;
      *(_QWORD *)&v166[2] = v181;
      LOBYTE(v33) = MillisToNextDownloadOnCostedNetwork == 0;
      v34 = Microsoft::Diagnostics::SettingsDownloader::PerformDownload(
              (_DWORD)a2,
              v33,
              (unsigned int)v166,
              (unsigned int)v160,
              (__int64)&v161,
              (__int64)v170,
              (__int64)&v176,
              Src,
              (__int64)v165,
              a7,
              (__int64)v184,
              (__int64)v208,
              (__int64)v187,
              (__int64)v163,
              (__int64)&v178,
              (__int64)&v180);
      v162[0] = v34;
      if ( (v27 & 2) != 0 )
      {
        LOBYTE(v27) = v27 & 0xFD;
        std::wstring::_Tidy_deallocate(v210);
      }
      if ( (v27 & 1) != 0 )
        std::wstring::_Tidy_deallocate(v217);
      std::wstring::_Tidy_deallocate(v208);
      if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
      {
        v84 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v85 = v206;
        if ( v207 > 7 )
          v85 = (_QWORD *)v206[0];
        *(_QWORD *)v160 = v85;
        *(_QWORD *)&v160[2] = v206[2];
        Microsoft::Diagnostics::ProxyConfig::Update((char *)v84 + 696, v160, (unsigned int)v34);
      }
      if ( v34 == -2147023673 )
      {
        if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            &dword_1804793B8,
            &unk_18040AEE8);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x800704C7LL,
          dwCreationDispositiona);
        if ( v163[1] )
          std::_Ref_count_base::_Decref(v163[1]);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
        std::wstring::_Tidy_deallocate(v206);
        std::wstring::_Tidy_deallocate(Src);
        std::wstring::_Tidy_deallocate(v197);
        std::wstring::_Tidy_deallocate(v194);
        std::wstring::_Tidy_deallocate(pszPathOut);
        AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v176);
        std::wstring::_Tidy_deallocate(pszPathIn);
        std::wstring::_Tidy_deallocate(lpFileName);
        v99 = v173[1];
        for ( k = v173[0]; k != v99; k = (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)k + 1184) )
        {
          v161 = 0LL;
          Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v167,
            (__int64)&v161);
          v101 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(k);
          if ( v101 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x98B,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v101,
              dwCreationDispositione);
        }
        std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(v173);
        return 2147943623LL;
      }
      if ( v34 >= 0 )
      {
        v35 = v163[0];
        std::wstring::operator=(v197, (char *)v163[0] + 72);
        v21 = *((_DWORD *)v35 + 16);
        if ( v21 == 200 )
          LastError = *((_DWORD *)v35 + 27);
      }
      if ( v163[1] )
        std::_Ref_count_base::_Decref(v163[1]);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      std::wstring::_Tidy_deallocate(v206);
      if ( v21 != 304 && v21 != 200 )
      {
LABEL_50:
        if ( v21 == 304 )
        {
          *(_QWORD *)v172 = 0LL;
          v161 = *(struct _GUID *)&off_1803904A0;
          *(_OWORD *)v170 = *(_OWORD *)&off_180390490;
          Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, v170, &v161, v172);
          if ( Qword < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA5E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)Qword,
              dwCreationDispositiona);
          FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
          if ( *(_QWORD *)v172 > FileTimeAsULL )
          {
            v161 = *(struct _GUID *)&off_1803904A0;
            *(_OWORD *)v170 = *(_OWORD *)&off_180390490;
            v102 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v170, (int)&v161, v172[0], 0);
            if ( v102 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xA64,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v102,
                dwCreationDispositionf);
            *(_QWORD *)v160 = L"SettingsManager_DownloadOneSettingsNamespace_0";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"SettingsManager_DownloadOneSettingsNamespace_0");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (unsigned int)v211,
              (unsigned int)v160,
              0x1000000,
              0,
              0,
              0,
              0);
            *(_QWORD *)v160 = L"ErrorCode";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"ErrorCode");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v211, (unsigned int)v215);
            std::wstring::operator std::wstring_view(a2 + 72, &v161);
            *(_QWORD *)v160 = L"Version";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"Version");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
              (unsigned int)v211,
              (unsigned int)v215);
            std::wstring::operator std::wstring_view(a2 + 104, &v161);
            *(_QWORD *)v160 = L"Partner";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"Partner");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
              (unsigned int)v211,
              (unsigned int)v215);
            std::wstring::operator std::wstring_view(a2 + 136, &v161);
            *(_QWORD *)v160 = L"Feature";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"Feature");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
              (unsigned int)v211,
              (unsigned int)v215);
            *(_QWORD *)v160 = L"Parameters";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"Parameters");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v160, v194);
            std::wstring::operator std::wstring_view(a2 + 168, &v161);
            *(_QWORD *)v160 = L"ClientETag";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"ClientETag");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
              (unsigned int)v211,
              (unsigned int)v215);
            *(_QWORD *)v160 = L"ServerETag";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"ServerETag");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v160, v197);
            *(_QWORD *)v160 = L"RefreshIntervalFromHeader";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"RefreshIntervalFromHeader");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v211, v215, v160, &LastError);
            *(_QWORD *)v160 = L"Headers";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"Headers");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v160, Src);
            LODWORD(hObject) = 0;
            v103 = std::_WChar_traits<wchar_t>::length(L"Changed");
            *(_QWORD *)v160 = L"Changed";
            *(_QWORD *)&v160[2] = v103;
            v161 = *(struct _GUID *)v215;
            LODWORD(hTemplateFileg) = 4;
            JsonBuilder::AddValue(
              (int)v212,
              (int)v175,
              0,
              (int)&v161,
              (__int64)v160,
              247,
              (size_t)hTemplateFileg,
              &hObject);
            LOBYTE(v104) = 0;
            LOBYTE(v105) = 1;
            v165 = (const wchar_t *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(
                                      v105,
                                      0LL,
                                      v104);
            if ( v165 && v216 != v106 )
            {
              *(_QWORD *)v160 = L"Changed";
              *(_QWORD *)&v160[2] = v103;
              Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
                (int)v211,
                (int)v175,
                (int)v215,
                (int)v160,
                &v165);
            }
            *(_QWORD *)v160 = L"DownloadPollTime";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"DownloadPollTime");
            v47 = v167;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (unsigned int)v211,
              (unsigned int)v215);
            *(_QWORD *)v160 = L"DownloadDurationMs";
            *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"DownloadDurationMs");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (unsigned int)v211,
              (unsigned int)v215);
            v107 = std::_WChar_traits<wchar_t>::length(L"DownloadOnDiskFileSizeBytes");
            *(_QWORD *)v160 = L"DownloadOnDiskFileSizeBytes";
            *(_QWORD *)&v160[2] = v107;
            v161 = *(struct _GUID *)v215;
            LODWORD(hTemplateFiled) = 8;
            JsonBuilder::AddValue(
              (int)v212,
              (int)v175,
              0,
              (int)&v161,
              (__int64)v160,
              247,
              (size_t)hTemplateFiled,
              &v180);
            LOBYTE(v108) = 0;
            LOBYTE(v109) = 4;
            v165 = (const wchar_t *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(
                                      v109,
                                      0LL,
                                      v108);
            if ( v165 && v216 )
            {
              *(_QWORD *)v160 = L"DownloadOnDiskFileSizeBytes";
              *(_QWORD *)&v160[2] = v107;
              Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
                (int)v211,
                (int)v175,
                (int)v215,
                (int)v160,
                &v165);
            }
            std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::emplace_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
              v173,
              v211);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v211);
            goto LABEL_67;
          }
          if ( FileTimeAsULL - *(_QWORD *)v172 < 0xC92A69C000LL )
          {
            v47 = v167;
LABEL_68:
            if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
            {
              LODWORD(hObject) = v21;
              v162[0] = v21 == 200;
              v110 = (const wchar_t *)Src;
              if ( Src[3] > 7uLL )
                v110 = (const wchar_t *)Src[0];
              v165 = v110;
              LODWORD(v178) = LastError;
              v111 = (const wchar_t *)v197;
              if ( v199 > 7 )
                v111 = (const wchar_t *)v197[0];
              v184 = v111;
              std::wstring::operator std::wstring_view(a2 + 168, v170);
              std::wstring::operator std::wstring_view(v112, &v161);
              *(_QWORD *)v160 = *(_QWORD *)&v161.Data1;
              LOWORD(v160[2]) = 2 * LOWORD(v170[2]);
              v187 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v194);
              std::wstring::operator std::wstring_view(a2 + 136, v170);
              std::wstring::operator std::wstring_view(v113, &v161);
              *(_QWORD *)v166 = *(_QWORD *)&v161.Data1;
              LOWORD(v166[2]) = 2 * LOWORD(v170[2]);
              std::wstring::operator std::wstring_view(a2 + 104, v170);
              std::wstring::operator std::wstring_view(v114, &v161);
              v163[0] = *(std::_Ref_count_base **)&v161.Data1;
              LOWORD(v163[1]) = 2 * LOWORD(v170[2]);
              std::wstring::operator std::wstring_view(a2 + 72, v170);
              std::wstring::operator std::wstring_view(v115, &v161);
              v181 = *(Microsoft::Diagnostics::SettingsManager **)&v161.Data1;
              LOWORD(v182) = 2 * LOWORD(v170[2]);
              LODWORD(v167) = v34;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                *(__int64 *)&v161.Data1,
                (__int64)&unk_18040AE2B,
                v116,
                v117,
                (__int64)&v167,
                (__int64 *)&v181,
                (__int64 *)v163,
                (__int64 *)v166,
                &v187,
                (__int64 *)v160,
                &v184,
                (__int64)&v178,
                &v165,
                (__int64)v162,
                (__int64)&hObject);
            }
            if ( v34 < 0 )
            {
              if ( v34 == -2147012894 )
              {
                HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
                Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpAttempts(HeartbeatManager);
                v119 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
                Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpFailures(v119);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAAA,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v34,
                dwCreationDispositiona);
              std::wstring::_Tidy_deallocate(Src);
              std::wstring::_Tidy_deallocate(v197);
              std::wstring::_Tidy_deallocate(v194);
              std::wstring::_Tidy_deallocate(pszPathOut);
              AutoDeleteFile::Close((AutoDeleteFile *)&v176);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v177);
              std::wstring::_Tidy_deallocate(pszPathIn);
              std::wstring::_Tidy_deallocate(lpFileName);
              v189 = 0;
              Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v188);
              std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(v173);
              return (unsigned int)v34;
            }
            v55 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpAttempts(v55);
            if ( v21 != 304 && v21 != 404 && v21 != 200 && v21 != 204 )
            {
              v120 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
              Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpFailures(v120);
              v121 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0xABC,
                       (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                       (const char *)0x3A,
                       dwCreationDispositiona);
              std::wstring::_Tidy_deallocate(Src);
              std::wstring::_Tidy_deallocate(v197);
              std::wstring::_Tidy_deallocate(v194);
              std::wstring::_Tidy_deallocate(pszPathOut);
              AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v176);
              std::wstring::_Tidy_deallocate(pszPathIn);
              std::wstring::_Tidy_deallocate(lpFileName);
              v122 = v173[1];
              for ( m = v173[0]; m != v122; m = (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)m + 1184) )
              {
                v161 = 0LL;
                Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v167,
                  (__int64)&v161);
                v124 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(m);
                if ( v124 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x98B,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    (const char *)(unsigned int)v124,
                    dwCreationDispositiong);
              }
LABEL_182:
              std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(v173);
              return v121;
            }
            if ( a6 && v21 == 404 )
            {
              v121 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0xAC6,
                       (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                       (const char *)0x43,
                       dwCreationDispositiona);
              std::wstring::_Tidy_deallocate(Src);
              std::wstring::_Tidy_deallocate(v197);
              std::wstring::_Tidy_deallocate(v194);
              std::wstring::_Tidy_deallocate(pszPathOut);
              AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v176);
              std::wstring::_Tidy_deallocate(pszPathIn);
              std::wstring::_Tidy_deallocate(lpFileName);
              v125 = v173[1];
              for ( n = v173[0]; n != v125; n = (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)n + 1184) )
              {
                v161 = 0LL;
                Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v167,
                  (__int64)&v161);
                v127 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(n);
                if ( v127 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x98B,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    (const char *)(unsigned int)v127,
                    dwCreationDispositionh);
              }
              goto LABEL_182;
            }
            if ( v21 == 204
              && Microsoft::Diagnostics::SettingsEndpoint::RegisterAtServiceStartup((Microsoft::Diagnostics::SettingsEndpoint *)a2) )
            {
              if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  &dword_1804793B8,
                  &unk_18040ADDB);
              std::wstring::operator std::wstring_view(a2 + 136, &v161);
              std::wstring::operator std::wstring_view(a2 + 104, v170);
              LOBYTE(v128) = *((_WORD *)a2 + 3) == 0;
              Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
                (_DWORD)v179,
                (unsigned int)v170,
                (unsigned int)&v161,
                v128,
                6);
              *v190 = 1;
              std::wstring::_Tidy_deallocate(Src);
              std::wstring::_Tidy_deallocate(v197);
              std::wstring::_Tidy_deallocate(v194);
              std::wstring::_Tidy_deallocate(pszPathOut);
              AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v176);
              std::wstring::_Tidy_deallocate(pszPathIn);
              std::wstring::_Tidy_deallocate(lpFileName);
              v129 = v173[1];
              for ( ii = v173[0]; ii != v129; ii = (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)ii + 1184) )
              {
                v161 = 0LL;
                Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v167,
                  (__int64)&v161);
                v131 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(ii);
                if ( v131 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x98B,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    (const char *)(unsigned int)v131,
                    dwCreationDispositioni);
              }
              std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(v173);
              return 0LL;
            }
            *((_QWORD *)a2 + 3) = *v47;
            *(_WORD *)(a2 + 1) = 0;
            v181 = v179;
            v182 = a2;
            v183 = 1;
            v56 = std::_Atomic_storage<unsigned long,4>::load((char *)v179 + 1116, 5LL);
            Microsoft::Diagnostics::SettingsDownloader::ProcessETagAndRefreshInterval(
              LastError,
              v56,
              (struct Microsoft::Diagnostics::SettingsEndpoint *)a2);
            if ( v198 && (v21 == 304 || v21 == 204) )
            {
              v161 = *(struct _GUID *)std::wstring::operator std::wstring_view(v197, v175);
              std::wstring::assign<std::wstring_view,0>(a2 + 168);
              v161 = *(struct _GUID *)std::wstring::operator std::wstring_view(v194, v175);
              std::wstring::assign<std::wstring_view,0>(a2 + 200);
            }
            if ( v21 != 200 )
            {
LABEL_83:
              v183 = 0;
              Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_2_::operator()(&v181);
              std::wstring::_Tidy_deallocate(Src);
              std::wstring::_Tidy_deallocate(v197);
              std::wstring::_Tidy_deallocate(v194);
              std::wstring::_Tidy_deallocate(pszPathOut);
              AutoDeleteFile::Close((AutoDeleteFile *)&v176);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v177);
              std::wstring::_Tidy_deallocate(pszPathIn);
              std::wstring::_Tidy_deallocate(lpFileName);
              v189 = 0;
              Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(&v188);
              std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(v173);
              return 0LL;
            }
            *(_QWORD *)v160 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(pszPathIn);
            *(_QWORD *)&v160[2] = v204;
            *(_QWORD *)v166 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(lpFileName);
            *(_QWORD *)&v166[2] = v201;
            LOBYTE(v74) = *((_WORD *)a2 + 3) == 0;
            v76 = Microsoft::Diagnostics::SettingsDownloader::PersistDownload(
                    v74,
                    v75,
                    (int)v166,
                    (int)v160,
                    (AutoDeleteFile *)&v176);
            v77 = v76;
            if ( v76 >= 0 )
            {
              v78 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(lpFileName);
              v79 = v201;
              v80 = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
              *(_QWORD *)v160 = v78;
              *(_QWORD *)&v160[2] = v79;
              *a2 = 1;
              *((_QWORD *)a2 + 4) = v80;
              std::wstring::assign<std::wstring_view,0>(a2 + 40);
              *v190 = 1;
              if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
              {
                v165 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v197);
                std::wstring::operator std::wstring_view(a2 + 168, v170);
                std::wstring::operator std::wstring_view(v135, &v161);
                *(_QWORD *)v160 = *(_QWORD *)&v161.Data1;
                LOWORD(v160[2]) = 2 * LOWORD(v170[2]);
                std::wstring::operator std::wstring_view(a2 + 136, v170);
                std::wstring::operator std::wstring_view(v136, &v161);
                *(_QWORD *)v166 = *(_QWORD *)&v161.Data1;
                LOWORD(v166[2]) = 2 * LOWORD(v170[2]);
                std::wstring::operator std::wstring_view(a2 + 104, v170);
                std::wstring::operator std::wstring_view(v137, &v161);
                v163[0] = *(std::_Ref_count_base **)&v161.Data1;
                LOWORD(v163[1]) = 2 * LOWORD(v170[2]);
                std::wstring::operator std::wstring_view(a2 + 72, v170);
                std::wstring::operator std::wstring_view(v138, &v161);
                v184 = *(const wchar_t **)&v161.Data1;
                v185 = 2 * LOWORD(v170[2]);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
                  *(__int64 *)&v161.Data1,
                  (__int64)&unk_18040AD6F,
                  v139,
                  v140,
                  (__int64 *)&v184,
                  (__int64 *)v163,
                  (__int64 *)v166,
                  (__int64 *)v160,
                  &v165);
              }
              if ( v198 )
              {
                *(_QWORD *)v160 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v197);
                *(_QWORD *)&v160[2] = v81;
                std::wstring::assign<std::wstring_view,0>(a2 + 168);
                *(_QWORD *)v160 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v194);
                *(_QWORD *)&v160[2] = v195;
                std::wstring::assign<std::wstring_view,0>(a2 + 200);
              }
              goto LABEL_83;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB0F,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v76,
              dwCreationDispositionb);
            v183 = 0;
            Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_2_::operator()(&v181);
            std::wstring::_Tidy_deallocate(Src);
            std::wstring::_Tidy_deallocate(v197);
            std::wstring::_Tidy_deallocate(v194);
            std::wstring::_Tidy_deallocate(pszPathOut);
            AutoDeleteFile::~AutoDeleteFile((AutoDeleteFile *)&v176);
            std::wstring::_Tidy_deallocate(pszPathIn);
            std::wstring::_Tidy_deallocate(lpFileName);
            v132 = v173[1];
            for ( jj = v173[0]; jj != v132; jj = (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)jj + 1184) )
            {
              v161 = 0LL;
              Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v167,
                (__int64)&v161);
              v134 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(jj);
              if ( v134 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x98B,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)v134,
                  dwCreationDispositionj);
            }
            std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(v173);
            return v77;
          }
          *(_QWORD *)v160 = L"SettingsManager_DownloadOneSettingsNamespace_0";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"SettingsManager_DownloadOneSettingsNamespace_0");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v211,
            (unsigned int)v160,
            0x1000000,
            0,
            0,
            0,
            0);
          v60 = std::_WChar_traits<wchar_t>::length(L"ErrorCode");
          *(_QWORD *)v160 = L"ErrorCode";
          *(_QWORD *)&v160[2] = v60;
          v161 = *(struct _GUID *)v215;
          LODWORD(hTemplateFilef) = 4;
          JsonBuilder::AddValue((int)v212, (int)v175, 0, (int)&v161, (__int64)v160, 247, (size_t)hTemplateFilef, v162);
          LOBYTE(v61) = 0;
          LOBYTE(v62) = 2;
          v165 = (const wchar_t *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v62, 0LL, v61);
          if ( v165 && v216 != v63 )
          {
            *(_QWORD *)v160 = L"ErrorCode";
            *(_QWORD *)&v160[2] = v60;
            Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
              (int)v211,
              (int)v175,
              (int)v215,
              (int)v160,
              &v165);
          }
          v64 = a2 + 72;
          if ( *((_QWORD *)a2 + 12) > 7uLL )
            v64 = (char *)*((_QWORD *)a2 + 9);
          *(_QWORD *)v160 = v64;
          *(_QWORD *)&v160[2] = *((_QWORD *)a2 + 11);
          *(_QWORD *)v166 = L"Version";
          *(_QWORD *)&v166[2] = std::_WChar_traits<wchar_t>::length(L"Version");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (unsigned int)v211,
            (unsigned int)v215);
          v65 = a2 + 104;
          if ( *((_QWORD *)a2 + 16) > 7uLL )
            v65 = (char *)*((_QWORD *)a2 + 13);
          *(_QWORD *)v160 = v65;
          *(_QWORD *)&v160[2] = *((_QWORD *)a2 + 15);
          *(_QWORD *)v166 = L"Partner";
          *(_QWORD *)&v166[2] = std::_WChar_traits<wchar_t>::length(L"Partner");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (unsigned int)v211,
            (unsigned int)v215);
          v66 = a2 + 136;
          if ( *((_QWORD *)a2 + 20) > 7uLL )
            v66 = (char *)*((_QWORD *)a2 + 17);
          *(_QWORD *)v160 = v66;
          *(_QWORD *)&v160[2] = *((_QWORD *)a2 + 19);
          *(_QWORD *)v166 = L"Feature";
          *(_QWORD *)&v166[2] = std::_WChar_traits<wchar_t>::length(L"Feature");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (unsigned int)v211,
            (unsigned int)v215);
          *(_QWORD *)v160 = L"Parameters";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"Parameters");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v160, v194);
          v67 = a2 + 168;
          if ( *((_QWORD *)a2 + 24) > 7uLL )
            v67 = (char *)*((_QWORD *)a2 + 21);
          *(_QWORD *)v160 = v67;
          *(_QWORD *)&v160[2] = *((_QWORD *)a2 + 23);
          *(_QWORD *)v166 = L"ClientETag";
          *(_QWORD *)&v166[2] = std::_WChar_traits<wchar_t>::length(L"ClientETag");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (unsigned int)v211,
            (unsigned int)v215);
          *(_QWORD *)v160 = L"ServerETag";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"ServerETag");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v160, v197);
          *(_QWORD *)v160 = L"RefreshIntervalFromHeader";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"RefreshIntervalFromHeader");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v211, v215, v160, &LastError);
          *(_QWORD *)v160 = L"Headers";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"Headers");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v160, Src);
          LODWORD(hObject) = 0;
          v68 = std::_WChar_traits<wchar_t>::length(L"Changed");
          *(_QWORD *)v160 = L"Changed";
          *(_QWORD *)&v160[2] = v68;
          v161 = *(struct _GUID *)v215;
          LODWORD(hTemplateFileb) = 4;
          JsonBuilder::AddValue(
            (int)v212,
            (int)v175,
            0,
            (int)&v161,
            (__int64)v160,
            247,
            (size_t)hTemplateFileb,
            &hObject);
          LOBYTE(v69) = 0;
          LOBYTE(v70) = 1;
          v165 = (const wchar_t *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v70, 0LL, v69);
          if ( v165 && v216 )
          {
            *(_QWORD *)v160 = L"Changed";
            *(_QWORD *)&v160[2] = v68;
            Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
              (int)v211,
              (int)v175,
              (int)v215,
              (int)v160,
              &v165);
          }
          *(_QWORD *)v160 = L"DownloadPollTime";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"DownloadPollTime");
          v47 = v167;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
            (unsigned int)v211,
            (unsigned int)v215);
          *(_QWORD *)v160 = L"DownloadDurationMs";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"DownloadDurationMs");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
            (unsigned int)v211,
            (unsigned int)v215);
          v71 = std::_WChar_traits<wchar_t>::length(L"DownloadOnDiskFileSizeBytes");
          *(_QWORD *)v160 = L"DownloadOnDiskFileSizeBytes";
          *(_QWORD *)&v160[2] = v71;
          v161 = *(struct _GUID *)v215;
          LODWORD(hTemplateFilec) = 8;
          JsonBuilder::AddValue((int)v212, (int)v175, 0, (int)&v161, (__int64)v160, 247, (size_t)hTemplateFilec, &v180);
          LOBYTE(v72) = 0;
          LOBYTE(v73) = 4;
          v165 = (const wchar_t *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v73, 0LL, v72);
          if ( v165 && v216 )
          {
            *(_QWORD *)v160 = L"DownloadOnDiskFileSizeBytes";
            *(_QWORD *)&v160[2] = v71;
            Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
              (int)v211,
              (int)v175,
              (int)v215,
              (int)v160,
              &v165);
          }
        }
        else
        {
          *(_QWORD *)v160 = L"SettingsManager_DownloadOneSettingsNamespace_0";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"SettingsManager_DownloadOneSettingsNamespace_0");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v211,
            (unsigned int)v160,
            0x1000000,
            0,
            0,
            0,
            0);
          v36 = std::_WChar_traits<wchar_t>::length(L"ErrorCode");
          *(_QWORD *)v160 = L"ErrorCode";
          *(_QWORD *)&v160[2] = v36;
          v161 = *(struct _GUID *)v215;
          LODWORD(hTemplateFilee) = 4;
          JsonBuilder::AddValue((int)v212, (int)v175, 0, (int)&v161, (__int64)v160, 247, (size_t)hTemplateFilee, v162);
          LOBYTE(v37) = 0;
          LOBYTE(v38) = 2;
          v165 = (const wchar_t *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v38, 0LL, v37);
          if ( v165 && v216 != v39 )
          {
            *(_QWORD *)v160 = L"ErrorCode";
            *(_QWORD *)&v160[2] = v36;
            Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
              (int)v211,
              (int)v175,
              (int)v215,
              (int)v160,
              &v165);
          }
          v40 = a2 + 72;
          if ( *((_QWORD *)a2 + 12) > 7uLL )
            v40 = (char *)*((_QWORD *)a2 + 9);
          *(_QWORD *)v160 = v40;
          *(_QWORD *)&v160[2] = *((_QWORD *)a2 + 11);
          *(_QWORD *)v166 = L"Version";
          *(_QWORD *)&v166[2] = std::_WChar_traits<wchar_t>::length(L"Version");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (unsigned int)v211,
            (unsigned int)v215);
          v41 = a2 + 104;
          if ( *((_QWORD *)a2 + 16) > 7uLL )
            v41 = (char *)*((_QWORD *)a2 + 13);
          *(_QWORD *)v160 = v41;
          *(_QWORD *)&v160[2] = *((_QWORD *)a2 + 15);
          *(_QWORD *)v166 = L"Partner";
          *(_QWORD *)&v166[2] = std::_WChar_traits<wchar_t>::length(L"Partner");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (unsigned int)v211,
            (unsigned int)v215);
          v42 = a2 + 136;
          if ( *((_QWORD *)a2 + 20) > 7uLL )
            v42 = (char *)*((_QWORD *)a2 + 17);
          *(_QWORD *)v160 = v42;
          *(_QWORD *)&v160[2] = *((_QWORD *)a2 + 19);
          *(_QWORD *)v166 = L"Feature";
          *(_QWORD *)&v166[2] = std::_WChar_traits<wchar_t>::length(L"Feature");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (unsigned int)v211,
            (unsigned int)v215);
          *(_QWORD *)v160 = L"Parameters";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"Parameters");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v160, v194);
          v43 = a2 + 168;
          if ( *((_QWORD *)a2 + 24) > 7uLL )
            v43 = (char *)*((_QWORD *)a2 + 21);
          *(_QWORD *)v160 = v43;
          *(_QWORD *)&v160[2] = *((_QWORD *)a2 + 23);
          *(_QWORD *)v166 = L"ClientETag";
          *(_QWORD *)&v166[2] = std::_WChar_traits<wchar_t>::length(L"ClientETag");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (unsigned int)v211,
            (unsigned int)v215);
          *(_QWORD *)v160 = L"ServerETag";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"ServerETag");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v160, v197);
          *(_QWORD *)v160 = L"RefreshIntervalFromHeader";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"RefreshIntervalFromHeader");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v211, v215, v160, &LastError);
          *(_QWORD *)v160 = L"Headers";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"Headers");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v211, v215, v160, Src);
          LODWORD(hObject) = v21 == 200;
          v44 = std::_WChar_traits<wchar_t>::length(L"Changed");
          *(_QWORD *)v160 = L"Changed";
          *(_QWORD *)&v160[2] = v44;
          v161 = *(struct _GUID *)v215;
          LODWORD(hTemplateFile) = 4;
          JsonBuilder::AddValue(
            (int)v212,
            (int)v175,
            0,
            (int)&v161,
            (__int64)v160,
            247,
            (size_t)hTemplateFile,
            &hObject);
          LOBYTE(v45) = 0;
          LOBYTE(v46) = 1;
          v165 = (const wchar_t *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v46, 0LL, v45);
          if ( v165 && v216 )
          {
            *(_QWORD *)v160 = L"Changed";
            *(_QWORD *)&v160[2] = v44;
            Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
              (int)v211,
              (int)v175,
              (int)v215,
              (int)v160,
              &v165);
          }
          *(_QWORD *)v160 = L"DownloadPollTime";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"DownloadPollTime");
          v47 = v167;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
            (unsigned int)v211,
            (unsigned int)v215);
          *(_QWORD *)v160 = L"DownloadDurationMs";
          *(_QWORD *)&v160[2] = std::_WChar_traits<wchar_t>::length(L"DownloadDurationMs");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
            (unsigned int)v211,
            (unsigned int)v215);
          v48 = std::_WChar_traits<wchar_t>::length(L"DownloadOnDiskFileSizeBytes");
          *(_QWORD *)v160 = L"DownloadOnDiskFileSizeBytes";
          *(_QWORD *)&v160[2] = v48;
          v161 = *(struct _GUID *)v215;
          LODWORD(hTemplateFilea) = 8;
          JsonBuilder::AddValue((int)v212, (int)v175, 0, (int)&v161, (__int64)v160, 247, (size_t)hTemplateFilea, &v180);
          LOBYTE(v49) = 0;
          LOBYTE(v50) = 4;
          v165 = (const wchar_t *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v50, 0LL, v49);
          if ( v165 && v216 )
          {
            *(_QWORD *)v160 = L"DownloadOnDiskFileSizeBytes";
            *(_QWORD *)&v160[2] = v48;
            Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
              (int)v211,
              (int)v175,
              (int)v215,
              (int)v160,
              &v165);
          }
        }
        std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::emplace_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
          v173,
          v211);
        std::wstring::_Tidy_deallocate(v214);
        Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v213);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v211);
LABEL_67:
        v34 = v162[0];
        goto LABEL_68;
      }
    }
    Microsoft::Diagnostics::SettingsManager::NotifySuccessfulSettingsDownload(
      v179,
      (const struct Microsoft::Diagnostics::SettingsEndpoint *)a2,
      v167);
    goto LABEL_50;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB2E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v51);
  }
  return result;
}
