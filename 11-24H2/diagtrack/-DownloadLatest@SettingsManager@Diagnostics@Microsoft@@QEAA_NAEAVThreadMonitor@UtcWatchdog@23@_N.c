/*
 * XREFs of ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180114DEC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18013C0D8 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004B30 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001ECE8 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18002367C (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180023CA8 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180029CF8 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B844 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003C23C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180046FC4 (-GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180047118 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180048354 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800854B8 (--0-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_pt.c)
 *     ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800957A8 (--1-$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VSettingsEndpoint@Dia.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800957D8 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?at@?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18009582C (-at@-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_p.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180095F88 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009613C (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46AC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA2A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012F2F0 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180133C98 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x1801388C0 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ @ 0x1801400F4 (-IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180144A10 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18014B548 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014D27C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014E078 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1?OneSettingsEndDownloadSession@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180153368 (--1-$unique_storage@U-$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1-OneSetti.c)
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18015556C (--1-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$u.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180159370 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@Z @ 0x180190DB4 (--$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDown.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180204E24 (--$emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VSe.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@@QEAA_NXZ @ 0x18020E5B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@.c)
 */

// Hidden C++ exception states: #wind=10
char __fastcall Microsoft::Diagnostics::SettingsManager::DownloadLatest(
        __int64 a1,
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *a2,
        char a3,
        __int64 a4)
{
  char v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v9; // eax
  __int64 ***v10; // rdi
  __int64 **v11; // rbx
  int v12; // esi
  Microsoft::Diagnostics::SettingsEndpoint *v13; // r14
  void *v14; // rax
  Microsoft::Diagnostics::SettingsEndpoint *v15; // r14
  __int64 v16; // rcx
  _QWORD *v17; // r14
  _QWORD *i; // rdi
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 *v25; // rax
  unsigned __int8 *v26; // rdx
  int started; // eax
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  Microsoft::Diagnostics::SystemStateManager *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  Microsoft::Diagnostics::SystemStateManager *v36; // rax
  __int16 v37; // bx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  ULONGLONG v42; // rax
  int v43; // eax
  bool v44; // cf
  __int64 FullName; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  int v48; // ebx
  __int64 v49; // rcx
  __int64 v50; // r9
  unsigned __int8 v51; // r10
  __int64 v52; // r8
  __int64 v53; // rcx
  _QWORD *v54; // rdi
  _QWORD *v55; // rbx
  Microsoft::Diagnostics::SettingsManager *v56; // r14
  __int64 v57; // r15
  __int64 *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // r8
  const char *v62; // r9
  int v63; // eax
  int v64; // eax
  int v65; // eax
  struct Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  char v67; // [rsp+48h] [rbp-C0h]
  unsigned __int8 v69; // [rsp+4Ah] [rbp-BEh]
  char v70; // [rsp+4Bh] [rbp-BDh]
  char v71; // [rsp+4Ch] [rbp-BCh] BYREF
  char v72; // [rsp+4Dh] [rbp-BBh]
  _BYTE v73[2]; // [rsp+4Eh] [rbp-BAh] BYREF
  __int64 v74; // [rsp+50h] [rbp-B8h]
  __int64 v75; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::SettingsManager *v76; // [rsp+60h] [rbp-A8h]
  __int64 v77; // [rsp+68h] [rbp-A0h]
  __int64 v78; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::Diagnostics::SettingsEndpoint *v79; // [rsp+78h] [rbp-90h] BYREF
  __int64 v80; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v81; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v82; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v83; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v84; // [rsp+D0h] [rbp-38h] BYREF
  const WCHAR *v85; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG TickCount64; // [rsp+E0h] [rbp-28h]
  __int64 FileTimeAsULL; // [rsp+E8h] [rbp-20h] BYREF
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *v88; // [rsp+F0h] [rbp-18h]
  std::_Mutex_base *v89; // [rsp+F8h] [rbp-10h]
  __int64 v90; // [rsp+100h] [rbp-8h]
  __int128 v91; // [rsp+108h] [rbp+0h]
  __int128 v92; // [rsp+118h] [rbp+10h]
  __int128 v93; // [rsp+128h] [rbp+20h]
  __int128 v94; // [rsp+138h] [rbp+30h]
  __int64 v95; // [rsp+148h] [rbp+40h] BYREF
  __int128 v96; // [rsp+158h] [rbp+50h]
  int v97[4]; // [rsp+168h] [rbp+60h] BYREF
  int v98[4]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v99[16]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v100; // [rsp+198h] [rbp+90h]
  __int128 v101; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v102; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v103; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v104; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v105; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v106; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v107; // [rsp+208h] [rbp+100h] BYREF
  __int128 v108; // [rsp+218h] [rbp+110h] BYREF
  __int128 v109; // [rsp+228h] [rbp+120h] BYREF
  __int128 v110; // [rsp+238h] [rbp+130h] BYREF
  __int128 v111; // [rsp+248h] [rbp+140h] BYREF
  __int128 v112; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v113[16]; // [rsp+268h] [rbp+160h] BYREF
  int v114[4]; // [rsp+278h] [rbp+170h] BYREF
  int v115[4]; // [rsp+288h] [rbp+180h] BYREF
  int v116[4]; // [rsp+298h] [rbp+190h] BYREF
  int v117[4]; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v118[4]; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v119[4]; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v120[4]; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v121[4]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v122[8]; // [rsp+2F8h] [rbp+1F0h] BYREF
  _QWORD *v123; // [rsp+300h] [rbp+1F8h]
  _BYTE v124[16]; // [rsp+338h] [rbp+230h] BYREF
  __int128 v125; // [rsp+3B8h] [rbp+2B0h] BYREF
  __int64 v126; // [rsp+3C8h] [rbp+2C0h]
  __int64 v127; // [rsp+3D0h] [rbp+2C8h]
  _BYTE v128[32]; // [rsp+3D8h] [rbp+2D0h] BYREF
  _BYTE v129[32]; // [rsp+3F8h] [rbp+2F0h] BYREF
  _BYTE v130[144]; // [rsp+418h] [rbp+310h] BYREF
  _BYTE v131[240]; // [rsp+4A8h] [rbp+3A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F0h] [rbp+4E8h]

  v88 = a2;
  v76 = (Microsoft::Diagnostics::SettingsManager *)a1;
  v5 = 0;
  LODWORD(v74) = 0;
  v72 = 0;
  v67 = 0;
  v125 = 0LL;
  v126 = 0LL;
  v127 = 7LL;
  LOWORD(v125) = 0;
  TickCount64 = GetTickCount64();
  if ( !*(_BYTE *)(a1 + 688) )
  {
    if ( (unsigned int)dword_180466348 > 3 )
    {
      if ( tlgKeywordOn((__int64)&dword_180466348, 512LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v6,
          byte_1803FC503);
    }
LABEL_9:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v125);
    return 0;
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsAzureHostMode() )
  {
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v7,
        byte_1803FC4C2);
    goto LABEL_9;
  }
  *(_QWORD *)&v92 = L"SettingsManager";
  *((_QWORD *)&v92 + 1) = 15LL;
  v96 = v92;
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v130,
    qword_180475160);
  std::wstring::_Eos(a1 + 232);
  FileTimeAsULL = (__int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  *(_OWORD *)v97 = *(_OWORD *)&off_180382278;
  *(_OWORD *)v98 = *(_OWORD *)&off_180382248;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v98, v97, FileTimeAsULL, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x314,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v9);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>((__int64)v122);
  v89 = (std::_Mutex_base *)(a1 + 440);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v99,
    (std::_Mutex_base *)(a1 + 440));
  v90 = a1 + 504;
  v10 = *(__int64 ****)(a1 + 512);
  v11 = *v10;
  v12 = v74;
  while ( v11 != (__int64 **)v10 )
  {
    v13 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
            (Microsoft::Diagnostics::SettingsEndpoint *)v131,
            (const struct Microsoft::Diagnostics::SettingsEndpoint *)v11[6]);
    v14 = operator new(0xE8uLL);
    v15 = (Microsoft::Diagnostics::SettingsEndpoint *)Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
                                                        v14,
                                                        v13);
    v79 = v15;
    v12 |= 2u;
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint((Microsoft::Diagnostics::SettingsEndpoint *)v131);
    Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(v15, 0, *(_DWORD *)(a1 + 780));
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::emplace<std::wstring const &,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
      v122,
      v124,
      v11 + 2,
      &v79);
    std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>(&v79);
    v11 = (__int64 **)*v11;
  }
  LODWORD(v74) = v12;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v99);
  v69 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcC4146>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcC4146>::GetImpl'::`2'::impl) )
  {
    v75 = 0LL;
    if ( (int)OneSettingsStartDownloadSession(
                Microsoft::Diagnostics::SettingsDownloader::k_OneSettingsClientIdUtc,
                &v75) < 0 )
      goto LABEL_121;
  }
  else
  {
    v75 = 0LL;
    started = OneSettingsStartDownloadSession(
                Microsoft::Diagnostics::SettingsDownloader::k_OneSettingsClientIdUtc,
                &v75);
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)started);
      v5 = 1;
      goto LABEL_121;
    }
  }
  v17 = v123;
  for ( i = (_QWORD *)*v123; i != v17; i = (_QWORD *)*i )
  {
    v19 = (__int64)(i + 2);
    v71 = 0;
    if ( !(unsigned int)Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
                          (Microsoft::Diagnostics::SettingsEndpoint *)i[6],
                          0)
      || a3 )
    {
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v20,
                             v21,
                             v22);
      if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(SystemStateManager)
        || !(unsigned int)Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
                            v76,
                            (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6])
        || a3 )
      {
        v32 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v29,
                v30,
                v31);
        if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v32)
          || !(unsigned int)Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                              v76,
                              (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6],
                              v34,
                              v35)
          || a3 )
        {
          v36 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v33,
                  v34,
                  v35);
          if ( Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(v36)
            || !(unsigned int)Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadNoInternetAvaiable(
                                v76,
                                (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6])
            || a3 )
          {
            if ( *(_WORD *)(i[6] + 6LL) )
              goto LABEL_53;
            v37 = qword_180475168;
            if ( (qword_180475168 & 0x10) != 0 || (qword_180475168 & 0x80u) != 0LL )
              goto LABEL_52;
            std::wstring::operator std::wstring_view(i[6] + 136LL);
            v101 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_uifScenariosFeature;
            v102 = v100;
            if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v102, (__int64 *)&v101) )
            {
              if ( (unsigned int)dword_180466348 > 4 )
              {
                if ( tlgKeywordOn((__int64)&dword_180466348, 512LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    v38,
                    byte_1803FC3AC);
                goto LABEL_52;
              }
LABEL_56:
              v41 = a4;
              v77 = a4;
              if ( BYTE4(a4) )
              {
                v42 = GetTickCount64();
                if ( v42 - TickCount64 < (unsigned int)a4 )
                  v43 = a4 - (v42 - TickCount64);
                else
                  v43 = 1;
                LODWORD(v77) = v43;
                v41 = v77;
              }
              LODWORD(v77) = Microsoft::Diagnostics::SettingsManager::DownloadSettingsForNamespace(
                               (__int64)v76,
                               i[6],
                               v75,
                               &FileTimeAsULL,
                               (__int64)&v125,
                               v41,
                               &v71);
              Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(v88, *((_DWORD *)v76 + 194));
              LODWORD(v50) = v77;
              if ( (int)v77 < 0 )
              {
                v51 = ++v69;
                if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
                {
                  v73[0] = v51;
                  LODWORD(v78) = v50;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                    v16,
                    (__int64)&unk_1803FC263,
                    v52,
                    v50,
                    (__int64)&v78,
                    (__int64)v73);
                  LODWORD(v50) = v77;
                  v51 = v69;
                }
                if ( (_DWORD)v50 == -2147023673 )
                {
                  if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                      v16,
                      byte_1803FC192);
                  break;
                }
                if ( (_DWORD)v50 == -2147012894 )
                {
                  if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                      v16,
                      byte_1803FC14C);
                  break;
                }
                if ( v51 >= 3u )
                {
                  if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                      v16,
                      byte_1803FC218);
                  break;
                }
              }
              else
              {
                *(_QWORD *)&v93 = L"utc.app";
                *((_QWORD *)&v93 + 1) = 7LL;
                v107 = v93;
                v108 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(i + 2));
                if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v108, (__int64 *)&v107) )
                  goto LABEL_81;
                *(_QWORD *)&v94 = L"telemetry.ASM-WindowsDefault";
                *((_QWORD *)&v94 + 1) = 28LL;
                v109 = v94;
                v110 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(i + 2));
                if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v110, (__int64 *)&v109)
                  || (*(_QWORD *)&v91 = L"telemetry.ASM-windowssq",
                      *((_QWORD *)&v91 + 1) = 23LL,
                      v111 = v91,
                      v112 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(i + 2)),
                      !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v112, (__int64 *)&v111)) )
                {
LABEL_81:
                  v72 = 1;
                }
              }
              if ( v67 || (v67 = 0, v71) )
                v67 = 1;
              continue;
            }
            v44 = (v37 & 0x800) != 0;
            v19 = (__int64)(i + 2);
            if ( !v44
              || (FullName = Microsoft::Diagnostics::SettingsEndpoint::GetFullName(i[6], (__int64)v128),
                  LODWORD(v74) = v74 | 1,
                  v103 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_siufScenariosNamespace,
                  v104 = *(_OWORD *)std::wstring::operator std::wstring_view(FullName),
                  v70 = 1,
                  (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v104, (__int64 *)&v103)) )
            {
              v70 = 0;
            }
            if ( (v74 & 1) != 0 )
            {
              LODWORD(v74) = v74 & 0xFFFFFFFE;
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v128);
            }
            if ( v70 )
            {
              if ( (unsigned int)dword_180466348 <= 4 )
                goto LABEL_56;
              if ( tlgKeywordOn((__int64)&dword_180466348, 512LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  v46,
                  byte_1803FC332);
LABEL_53:
              if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
              {
                v85 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v19);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
                  (__int64)&dword_180466348,
                  byte_1803FC2C4,
                  v39,
                  v40,
                  &v85);
              }
              goto LABEL_56;
            }
            v47 = Microsoft::Diagnostics::SettingsEndpoint::GetFullName(i[6], (__int64)v129);
            v105 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_utcDerivedScenariosNamespace;
            v106 = *(_OWORD *)std::wstring::operator std::wstring_view(v47);
            v48 = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v106, (__int64 *)&v105);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v129);
            if ( !v48 )
            {
              if ( (unsigned int)dword_180466348 <= 4 )
                goto LABEL_56;
              if ( tlgKeywordOn((__int64)&dword_180466348, 512LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  v49,
                  byte_1803FC36C);
LABEL_52:
              v19 = (__int64)(i + 2);
              goto LABEL_53;
            }
            if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
            {
              v84 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(i + 2));
              v25 = &v84;
              v26 = (unsigned __int8 *)&unk_1803FC2F0;
              goto LABEL_24;
            }
          }
          else if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
          {
            v83 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(i + 2));
            v25 = &v83;
            v26 = (unsigned __int8 *)&unk_1803FC3E5;
            goto LABEL_24;
          }
        }
        else if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
        {
          v82 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(i + 2));
          v25 = &v82;
          v26 = (unsigned __int8 *)&unk_1803FC41E;
          goto LABEL_24;
        }
      }
      else if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
      {
        v81 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(i + 2));
        v25 = &v81;
        v26 = (unsigned __int8 *)&unk_1803FC45A;
        goto LABEL_24;
      }
    }
    else if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
    {
      v80 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(i + 2));
      v25 = &v80;
      v26 = (unsigned __int8 *)&unk_1803FC494;
LABEL_24:
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_180466348,
        v26,
        v23,
        v24,
        (const WCHAR **)v25);
      continue;
    }
  }
  if ( v67 )
  {
    Microsoft::Diagnostics::SettingsManager::UpdateOneSettingsWnf(v16, v122);
  }
  else if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v53,
      byte_1803FC1D4);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v113, v89);
  v54 = v123;
  v55 = (_QWORD *)*v123;
  v56 = v76;
  v57 = v90;
  while ( v55 != v54 )
  {
    if ( *std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::find<void>(
            v57,
            &v95,
            (__int64)(v55 + 2)) != *((_QWORD *)v56 + 64) )
    {
      v58 = (__int64 *)std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::at(
                         v57,
                         (__int64)(v55 + 2));
      v59 = *v58;
      *v58 = v55[6];
      v55[6] = v59;
    }
    v55 = (_QWORD *)*v55;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v113);
  if ( v72 )
  {
    *(_OWORD *)v114 = *(_OWORD *)&off_18039BEB0;
    *(_OWORD *)v115 = *(_OWORD *)&off_180382248;
    v63 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v115,
            v114,
            *((_DWORD *)v56 + 66),
            0);
    if ( v63 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x420,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v63);
    *(_OWORD *)v116 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v56 + 272);
    *(_OWORD *)v117 = *(_OWORD *)&off_18039BEA0;
    *(_OWORD *)v118 = *(_OWORD *)&off_180382248;
    v64 = Microsoft::Diagnostics::Utils::Registry::SetString(
            HKEY_LOCAL_MACHINE,
            (__int64)v118,
            v117,
            (__int64 *)v116,
            0);
    if ( v64 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x421,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v64);
    *(_OWORD *)v119 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v56 + 304);
    *(_OWORD *)v120 = *(_OWORD *)&off_18039BEC0;
    *(_OWORD *)v121 = *(_OWORD *)&off_180382248;
    v65 = Microsoft::Diagnostics::Utils::Registry::SetString(
            HKEY_LOCAL_MACHINE,
            (__int64)v121,
            v120,
            (__int64 *)v119,
            0);
    if ( v65 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x422,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v65);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475070, 0LL, 0LL) )
  {
    AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v60,
                              v61,
                              v62);
    Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData((struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)AsimovEventSerializer + 8));
  }
  v5 = v67;
LABEL_121:
  wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>(&v75);
  std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::~_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>(v122);
  Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v130);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v125);
  return v5;
}
