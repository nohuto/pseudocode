/*
 * XREFs of ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18017B248
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020AB4 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18017AEF4 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001E44 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x1800173A4 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ @ 0x18001F36C (-IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180021230 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x180023448 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003D8C0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DEA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DF74 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180055260 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180056784 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180056938 (-GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180056E98 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18007966C (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800AB55C (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CAD34 (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180108E54 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011E4C0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801542A4 (--1-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$u.c)
 *     ?at@?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801549A8 (-at@-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_p.c)
 *     ??$emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180154A04 (--$emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VSe.c)
 *     ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180154D78 (--1-$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VSettingsEndpoint@Dia.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x180154DA8 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180184A28 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18018693C (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18018A340 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18019461C (--0-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_pt.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1?OneSettingsEndDownloadSession@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A3814 (--1-$unique_storage@U-$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1-OneSetti.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B4B14 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801C80B8 (-find@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@Z @ 0x1801F64A8 (--$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDown.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@@QEAA_NXZ @ 0x18025A738 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@.c)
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
  _QWORD *v9; // rax
  int v10; // eax
  __int64 ***v11; // rdi
  __int64 **v12; // rbx
  int v13; // esi
  Microsoft::Diagnostics::SettingsEndpoint *v14; // r14
  void *v15; // rax
  __int64 v16; // r14
  int started; // eax
  unsigned __int64 v18; // r8
  const char *v19; // r9
  wil::details::in1diag3 *v20; // rcx
  int v21; // eax
  _QWORD *v22; // r14
  _QWORD *i; // rdi
  _QWORD *v24; // r13
  __int64 v25; // rdx
  unsigned __int8 *v26; // rdx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  char v28; // al
  __int64 v29; // rdx
  Microsoft::Diagnostics::SettingsManager *v30; // rbx
  Microsoft::Diagnostics::SystemStateManager *v31; // rax
  __int64 v32; // rdx
  Microsoft::Diagnostics::SystemStateManager *v33; // rax
  __int16 v34; // bx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  _QWORD *v38; // rax
  __int64 v39; // rax
  ULONGLONG v40; // rax
  int v41; // eax
  _QWORD *FullName; // rax
  char v43; // bl
  __int64 v44; // rcx
  _QWORD *v45; // rax
  int v46; // ebx
  __int64 v47; // rcx
  int v48; // ebx
  __int64 v49; // rcx
  _QWORD *v50; // rdi
  _QWORD *v51; // rbx
  Microsoft::Diagnostics::SettingsManager *v52; // r13
  __int64 v53; // r14
  __int64 *v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // r8
  const char *v58; // r9
  int v59; // eax
  int v60; // eax
  int v61; // eax
  struct Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  char v63; // [rsp+48h] [rbp-C0h]
  char v64; // [rsp+49h] [rbp-BFh]
  char v65; // [rsp+4Ah] [rbp-BEh]
  char v66; // [rsp+4Bh] [rbp-BDh] BYREF
  char v67; // [rsp+4Ch] [rbp-BCh]
  _BYTE v68[3]; // [rsp+4Dh] [rbp-BBh] BYREF
  int v69; // [rsp+50h] [rbp-B8h]
  __int128 v70; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v71; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v72[2]; // [rsp+78h] [rbp-90h] BYREF
  int v73[4]; // [rsp+88h] [rbp-80h] BYREF
  Microsoft::Diagnostics::SettingsManager *v74; // [rsp+98h] [rbp-70h]
  int v75[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v76[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v77; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v78; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG TickCount64; // [rsp+E8h] [rbp-20h]
  __int64 FileTimeAsULL; // [rsp+F0h] [rbp-18h] BYREF
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *v81; // [rsp+F8h] [rbp-10h]
  __int64 v82; // [rsp+100h] [rbp-8h]
  _QWORD v83[2]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v84; // [rsp+118h] [rbp+10h] BYREF
  _QWORD *v85; // [rsp+120h] [rbp+18h]
  __int64 v86; // [rsp+158h] [rbp+50h] BYREF
  __int64 v87; // [rsp+168h] [rbp+60h] BYREF
  __int64 v88; // [rsp+178h] [rbp+70h] BYREF
  __int64 v89; // [rsp+188h] [rbp+80h] BYREF
  __int128 v90; // [rsp+198h] [rbp+90h] BYREF
  __int64 v91; // [rsp+1A8h] [rbp+A0h]
  __int64 v92; // [rsp+1B0h] [rbp+A8h]
  _BYTE v93[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v94[208]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v95[240]; // [rsp+2A8h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F0h] [rbp+2E8h]

  v64 = a3;
  v81 = a2;
  v74 = (Microsoft::Diagnostics::SettingsManager *)a1;
  v5 = 0;
  v69 = 0;
  v67 = 0;
  v63 = 0;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 7LL;
  LOWORD(v90) = 0;
  TickCount64 = GetTickCount64();
  if ( !*(_BYTE *)(a1 + 976) )
  {
    if ( (unsigned int)dword_1804793B8 > 3 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v6,
          byte_18040B688);
    }
LABEL_9:
    std::wstring::_Tidy_deallocate((__int64)&v90);
    return 0;
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsAzureHostMode() )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v7,
        byte_18040B647);
    goto LABEL_9;
  }
  *(_QWORD *)&v78 = L"SettingsManager";
  *((_QWORD *)&v78 + 1) = 15LL;
  *(_OWORD *)v73 = v78;
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v94,
    qword_180488470,
    (__int128 *)v73);
  v9 = (_QWORD *)(a1 + 424);
  *(_QWORD *)(a1 + 440) = 0LL;
  if ( *(_QWORD *)(a1 + 448) > 7uLL )
    v9 = (_QWORD *)*v9;
  *(_WORD *)v9 = 0;
  FileTimeAsULL = (__int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  *(_OWORD *)v73 = *(_OWORD *)&off_180390F00;
  *(_OWORD *)v76 = *(_OWORD *)&off_180390F10;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v76, v73, FileTimeAsULL, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x314,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v10);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>(&v84);
  v82 = a1 + 632;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v73, a1 + 632);
  *(_QWORD *)&v78 = a1 + 792;
  v11 = *(__int64 ****)(a1 + 800);
  v12 = *v11;
  v13 = v69;
  while ( v12 != (__int64 **)v11 )
  {
    v14 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
            (Microsoft::Diagnostics::SettingsEndpoint *)v95,
            (const struct Microsoft::Diagnostics::SettingsEndpoint *)v12[6]);
    v15 = operator new(0xE8uLL);
    v16 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(v15, v14);
    *(_QWORD *)&v71 = v16;
    v13 |= 2u;
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint((Microsoft::Diagnostics::SettingsEndpoint *)v95);
    Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(v16, 0, *(_DWORD *)(a1 + 1116));
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::emplace<std::wstring const &,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
      &v84,
      (__int64)v75,
      (__int64)(v12 + 2),
      (__int64)&v71);
    std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>((Microsoft::Diagnostics::SettingsEndpoint **)&v71);
    v12 = (__int64 **)*v12;
  }
  v69 = v13;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v73);
  v65 = 0;
  v72[0] = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcC4146>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcC4146>::GetImpl'::`2'::impl) )
  {
    if ( v72[0] )
    {
      *(_QWORD *)&v71 = v72[0];
      wil::last_error_context::last_error_context((wil::last_error_context *)&v70);
      *(_QWORD *)&v77 = OneSettingsEndDownloadSession;
      wistd::invoke<long (*)(OneSettingsDownloadSession *),OneSettingsDownloadSession * &>(&v77, &v71);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v70);
    }
    v72[0] = 0LL;
    started = OneSettingsStartDownloadSession(Microsoft::Diagnostics::SettingsDownloader::k_OneSettingsClientIdUtc, v72);
    v20 = retaddr;
    if ( started < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x336,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)started);
      goto LABEL_139;
    }
  }
  else
  {
    if ( v72[0] )
    {
      *(_QWORD *)&v70 = v72[0];
      wil::last_error_context::last_error_context((wil::last_error_context *)&v71);
      *(_QWORD *)&v77 = OneSettingsEndDownloadSession;
      wistd::invoke<long (*)(OneSettingsDownloadSession *),OneSettingsDownloadSession * &>(&v77, &v70);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v71);
    }
    v72[0] = 0LL;
    v21 = OneSettingsStartDownloadSession(Microsoft::Diagnostics::SettingsDownloader::k_OneSettingsClientIdUtc, v72);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v21);
      v5 = 1;
      goto LABEL_139;
    }
  }
  v22 = v85;
  for ( i = (_QWORD *)*v85; i != v22; i = (_QWORD *)*i )
  {
    v24 = i + 2;
    v66 = 0;
    if ( !(unsigned int)Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(i[6], 0, v18, (__int64)v19)
      || v64 )
    {
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v25,
                             v18,
                             v19);
      v28 = Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(SystemStateManager);
      v30 = v74;
      if ( v28
        || !(unsigned int)Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
                            v74,
                            (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6])
        || v64 )
      {
        v31 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v29,
                v18,
                v19);
        if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v31)
          || !Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                v30,
                (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6],
                v18,
                v19)
          || v64 )
        {
          v33 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v32,
                  v18,
                  v19);
          if ( Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(v33)
            || !(unsigned int)Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadNoInternetAvaiable(
                                v30,
                                (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6])
            || v64 )
          {
            if ( *(_WORD *)(i[6] + 6LL) )
              goto LABEL_67;
            v34 = qword_180488478;
            if ( (qword_180488478 & 0x10) != 0 || (qword_180488478 & 0x80u) != 0LL )
              goto LABEL_67;
            std::wstring::operator std::wstring_view((_QWORD *)(i[6] + 136LL), v75);
            v70 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_uifScenariosFeature;
            v71 = *(_OWORD *)v75;
            if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v71, (__int64 *)&v70) )
            {
              if ( (unsigned int)dword_1804793B8 > 4 )
              {
                if ( tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    v35,
                    byte_18040B531);
                goto LABEL_67;
              }
LABEL_72:
              v39 = a4;
              *(_QWORD *)&v71 = a4;
              if ( BYTE4(a4) )
              {
                v40 = GetTickCount64();
                if ( v40 - TickCount64 < (unsigned int)a4 )
                  v41 = a4 - (v40 - TickCount64);
                else
                  v41 = 1;
                LODWORD(v71) = v41;
                v39 = v71;
              }
              v48 = Microsoft::Diagnostics::SettingsManager::DownloadSettingsForNamespace(
                      (__int64)v74,
                      i[6],
                      v72[0],
                      &FileTimeAsULL,
                      (__int64)&v90,
                      v39,
                      &v66);
              Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(v81, *((_DWORD *)v74 + 278));
              if ( v48 < 0 )
              {
                LOBYTE(v19) = ++v65;
                if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
                {
                  v68[0] = (_BYTE)v19;
                  LODWORD(v71) = v48;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                    (__int64)v20,
                    (__int64)&unk_18040B360,
                    v18,
                    (__int64)v19,
                    (__int64)&v71,
                    (__int64)v68);
                  LOBYTE(v19) = v65;
                }
                if ( v48 == -2147023673 )
                {
                  if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                      (__int64)v20,
                      byte_18040B407);
                  break;
                }
                if ( v48 == -2147012894 )
                {
                  if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                      (__int64)v20,
                      byte_18040B3C1);
                  break;
                }
                if ( (unsigned __int8)v19 >= 3u )
                {
                  if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                      (__int64)v20,
                      byte_18040B315);
                  break;
                }
              }
              else
              {
                *(_QWORD *)&v77 = L"utc.app";
                *((_QWORD *)&v77 + 1) = 7LL;
                v70 = v77;
                v71 = *(_OWORD *)std::wstring::operator std::wstring_view(i + 2, &v88);
                if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v71, (__int64 *)&v70) )
                  goto LABEL_99;
                *(_QWORD *)v76 = L"telemetry.ASM-WindowsDefault";
                *(_QWORD *)&v76[2] = 28LL;
                v70 = *(_OWORD *)v76;
                v71 = *(_OWORD *)std::wstring::operator std::wstring_view(i + 2, &v89);
                if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v71, (__int64 *)&v70)
                  || (*(_QWORD *)v73 = L"telemetry.ASM-windowssq",
                      *(_QWORD *)&v73[2] = 23LL,
                      v70 = *(_OWORD *)v73,
                      v71 = *(_OWORD *)std::wstring::operator std::wstring_view(i + 2, v83),
                      !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v71, (__int64 *)&v70)) )
                {
LABEL_99:
                  v67 = 1;
                }
              }
              if ( v63 || (v63 = 0, v66) )
                v63 = 1;
              continue;
            }
            if ( (v34 & 0x800) == 0
              || (FullName = (_QWORD *)Microsoft::Diagnostics::SettingsEndpoint::GetFullName(
                                         (_QWORD *)i[6],
                                         (__int64)v93),
                  v69 |= 1u,
                  v70 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_siufScenariosNamespace,
                  v71 = *(_OWORD *)std::wstring::operator std::wstring_view(FullName, &v86),
                  v43 = 1,
                  (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v71, (__int64 *)&v70)) )
            {
              v43 = 0;
            }
            if ( (v69 & 1) != 0 )
            {
              v69 &= ~1u;
              std::wstring::_Tidy_deallocate((__int64)v93);
            }
            if ( v43 )
            {
              if ( (unsigned int)dword_1804793B8 <= 4 )
                goto LABEL_72;
              if ( tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  v44,
                  byte_18040B4F7);
LABEL_67:
              if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
              {
                v38 = i + 2;
                if ( i[5] > 7uLL )
                  v38 = (_QWORD *)*v24;
                *(_QWORD *)&v70 = v38;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
                  (__int64)&dword_1804793B8,
                  byte_18040B489,
                  v36,
                  v37,
                  (const wchar_t **)&v70);
              }
              goto LABEL_72;
            }
            v45 = (_QWORD *)Microsoft::Diagnostics::SettingsEndpoint::GetFullName((_QWORD *)i[6], (__int64)v93);
            v70 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_utcDerivedScenariosNamespace;
            v71 = *(_OWORD *)std::wstring::operator std::wstring_view(v45, &v87);
            v46 = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v71, (__int64 *)&v70);
            std::wstring::_Tidy_deallocate((__int64)v93);
            if ( !v46 )
            {
              if ( (unsigned int)dword_1804793B8 <= 4 )
                goto LABEL_72;
              if ( tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  v47,
                  byte_18040B449);
              goto LABEL_67;
            }
            if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
            {
              if ( i[5] > 7uLL )
                v24 = (_QWORD *)*v24;
              v26 = (unsigned __int8 *)&unk_18040B4B5;
              goto LABEL_35;
            }
          }
          else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
          {
            if ( i[5] > 7uLL )
              v24 = (_QWORD *)*v24;
            v26 = (unsigned __int8 *)&unk_18040B56A;
            goto LABEL_35;
          }
        }
        else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
        {
          if ( i[5] > 7uLL )
            v24 = (_QWORD *)*v24;
          v26 = (unsigned __int8 *)&unk_18040B5A3;
          goto LABEL_35;
        }
      }
      else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
      {
        if ( i[5] > 7uLL )
          v24 = (_QWORD *)*v24;
        v26 = (unsigned __int8 *)&unk_18040B5DF;
        goto LABEL_35;
      }
    }
    else if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
    {
      if ( i[5] > 7uLL )
        v24 = (_QWORD *)*v24;
      v26 = (unsigned __int8 *)&unk_18040B619;
LABEL_35:
      *(_QWORD *)&v70 = v24;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1804793B8,
        v26,
        v18,
        (__int64)v19,
        (const wchar_t **)&v70);
      continue;
    }
  }
  if ( v63 )
  {
    Microsoft::Diagnostics::SettingsManager::UpdateOneSettingsWnf(v20, &v84);
  }
  else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v49,
      byte_18040B2D1);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v75, v82);
  v50 = v85;
  v51 = (_QWORD *)*v85;
  v52 = v74;
  v53 = v78;
  while ( v51 != v50 )
  {
    if ( *(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::find(
                      v53,
                      &v78,
                      v51 + 2) != *((_QWORD *)v52 + 100) )
    {
      v54 = (__int64 *)std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::at(
                         v53,
                         (__int64)(v51 + 2));
      v55 = *v54;
      *v54 = v51[6];
      v51[6] = v55;
    }
    v51 = (_QWORD *)*v51;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v75);
  if ( v67 )
  {
    *(_OWORD *)v75 = *(_OWORD *)&off_1803AA560;
    *(_OWORD *)v73 = *(_OWORD *)&off_180390F10;
    v59 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            (__int64)v73,
            v75,
            *((_DWORD *)v52 + 114),
            0);
    if ( v59 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x420,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v59);
    *(_OWORD *)v75 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)v52 + 58, v83);
    *(_OWORD *)v73 = *(_OWORD *)&off_1803AA550;
    *(_OWORD *)v76 = *(_OWORD *)&off_180390F10;
    v60 = Microsoft::Diagnostics::Utils::Registry::SetString(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v76,
            (__int64)v73,
            (__int64 *)v75,
            0);
    if ( v60 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x421,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v60);
    *(_OWORD *)v75 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)v52 + 62, v83);
    *(_OWORD *)v73 = *(_OWORD *)&off_1803AA540;
    *(_OWORD *)v76 = *(_OWORD *)&off_180390F10;
    v61 = Microsoft::Diagnostics::Utils::Registry::SetString(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v76,
            (__int64)v73,
            (__int64 *)v75,
            0);
    if ( v61 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x422,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v61);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488380, 0LL, 0LL) )
  {
    AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v56,
                              v57,
                              v58);
    Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData((struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)AsimovEventSerializer + 8));
  }
  v5 = v63;
LABEL_139:
  wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>(v72);
  std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::~_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>(&v84);
  Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v94);
  std::wstring::_Tidy_deallocate((__int64)&v90);
  return v5;
}
