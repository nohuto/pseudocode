/*
 * XREFs of ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x18009681C
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_9_::_lambda_1_::operator() @ 0x180095888 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_9_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_3_::_lambda_2_::operator() @ 0x180207390 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_3_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_19_::_lambda_3_::operator() @ 0x1802076B0 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_19_--_lambda_3_--operator().c)
 *     ?LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x180209CBC (-LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_WU-.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180012A08 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18006AE30 (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18007A714 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007A824 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180095F34 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18009817C (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x1800982A8 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9210 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800BA6BC (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800D00DC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA2A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x18015B1BC (-RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180175FC8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18017AD2C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x18017C30C (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_18017C30C.c)
 *     ??$_Emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180186080 (--$_Emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tse.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190D94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801FE7D8 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tre_ea_1801FE7D8.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18020CDCC (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=26
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int16 a4,
        int a5,
        int a6)
{
  __int64 v8; // r14
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r13
  __int64 v13; // rsi
  const wchar_t *v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r11
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r11
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rsi
  __int64 v24; // rax
  unsigned __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  char v31; // r12
  int v32; // r13d
  int v33; // esi
  int v34; // eax
  unsigned int v35; // ebx
  __int64 v36; // rcx
  const char *v37; // r9
  __int64 result; // rax
  __int64 v39; // rbx
  _FILETIME FileTimeAsULL; // r8
  unsigned __int64 v41; // r8
  int v42; // eax
  __int64 v43; // rcx
  int v44; // r8d
  int v45; // r9d
  __int64 v46; // rcx
  unsigned __int64 v47; // r13
  unsigned __int64 v48; // r11
  char *v49; // r12
  __m128i v50; // xmm7
  __int64 v51; // rax
  __int128 v52; // xmm1
  __m128i v53; // xmm0
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  _OWORD *v57; // rax
  const WCHAR *v58; // rax
  wil::details *v59; // rcx
  char *v60; // r8
  int v61; // eax
  __int64 v62; // r8
  unsigned int LastErrorFailHr; // ebx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __m128i v66; // xmm0
  __int128 *v67; // rax
  int v68; // ebx
  __m128i v69; // xmm0
  __int128 *v70; // rax
  __int64 v71; // rax
  __int64 v72; // r11
  __m128i v73; // xmm6
  _QWORD *v74; // rax
  const WCHAR *v75; // rax
  const WCHAR *v76; // rax
  LPCWSTR v77; // rdx
  const char *v78; // r9
  __int64 v79; // rdx
  int v80; // eax
  unsigned int v81; // ebx
  __m128i v82; // xmm0
  __int128 *v83; // rax
  int v84; // eax
  unsigned int v85; // ebx
  __int64 v86; // r8
  _QWORD *v87; // rdx
  int v88; // eax
  int CompressedFile; // eax
  unsigned int v90; // ebx
  __m128i v91; // xmm0
  __int128 *v92; // rax
  const WCHAR *v93; // rax
  LPCWSTR v94; // rdx
  int v95; // eax
  int dwCreationDisposition; // [rsp+20h] [rbp-BA8h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-BA8h]
  __m128i v98; // [rsp+40h] [rbp-B88h] BYREF
  unsigned __int64 v99; // [rsp+50h] [rbp-B78h] BYREF
  int v100; // [rsp+58h] [rbp-B70h]
  HANDLE hObject; // [rsp+60h] [rbp-B68h] BYREF
  __int64 v102; // [rsp+68h] [rbp-B60h]
  __int128 v103; // [rsp+70h] [rbp-B58h] BYREF
  __int64 v104; // [rsp+80h] [rbp-B48h]
  unsigned __int64 v105; // [rsp+88h] [rbp-B40h]
  _BYTE v106[72]; // [rsp+98h] [rbp-B30h] BYREF
  __int128 Src; // [rsp+E0h] [rbp-AE8h] BYREF
  __m128i v108; // [rsp+F0h] [rbp-AD8h]
  __int128 v109; // [rsp+100h] [rbp-AC8h] BYREF
  const wchar_t *v110; // [rsp+110h] [rbp-AB8h]
  __int64 v111; // [rsp+118h] [rbp-AB0h]
  __int128 v112; // [rsp+120h] [rbp-AA8h] BYREF
  __m128i v113; // [rsp+130h] [rbp-A98h]
  __int128 v114; // [rsp+140h] [rbp-A88h] BYREF
  __int64 v115; // [rsp+150h] [rbp-A78h]
  __int64 v116; // [rsp+158h] [rbp-A70h]
  __int128 v117; // [rsp+160h] [rbp-A68h] BYREF
  __m128i v118; // [rsp+170h] [rbp-A58h]
  __int128 v119; // [rsp+180h] [rbp-A48h] BYREF
  __m128i si128; // [rsp+190h] [rbp-A38h]
  __int128 v121; // [rsp+1A0h] [rbp-A28h] BYREF
  __int64 v122; // [rsp+1B0h] [rbp-A18h]
  __int64 v123; // [rsp+1B8h] [rbp-A10h]
  _QWORD v124[2]; // [rsp+1C0h] [rbp-A08h] BYREF
  unsigned __int64 v125; // [rsp+1D0h] [rbp-9F8h]
  __int64 v126; // [rsp+1D8h] [rbp-9F0h]
  _QWORD v127[7]; // [rsp+1E0h] [rbp-9E8h] BYREF
  _QWORD *v128; // [rsp+218h] [rbp-9B0h]
  int v129[282]; // [rsp+220h] [rbp-9A8h] BYREF
  __int128 v130[3]; // [rsp+688h] [rbp-540h] BYREF
  _BYTE v131[1128]; // [rsp+6C0h] [rbp-508h] BYREF
  __int128 v132[3]; // [rsp+B28h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+BC8h] [rbp+0h]

  try
  {
    v104 = a2;
    v8 = a1;
    v102 = a1;
    LODWORD(v9) = 0;
    LODWORD(v99) = 0;
    if ( (unsigned int)dword_180466348 > 5
      && (qword_180466358 & 0x200) != 0
      && (qword_180466360 & 0x200) == qword_180466360 )
    {
      *(_QWORD *)&v109 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a3);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (unsigned int)&dword_180466348,
        (unsigned int)&unk_1803FBE61,
        v44,
        v45,
        (__int64)&v109);
    }
    LOBYTE(v100) = 0;
    *(_QWORD *)&v109 = std::wstring::rfind(a3, 92LL, -1LL);
    v10 = std::wstring::rfind(a3, 46LL, -1LL);
    v12 = v10;
    if ( v11 == -1LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7C5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
    if ( v10 == -1LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7C6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
    if ( v11 > v10 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7C7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
    v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a3);
    hObject = (HANDLE)v13;
    v14 = (const wchar_t *)a3[2];
    v114 = 0LL;
    v115 = 0LL;
    v116 = 7LL;
    LOWORD(v114) = 0;
    v16 = std::wstring::rfind(a3, v15, v12 - 1);
    if ( v16 != -1 && v12 - v16 >= 2 )
    {
      v18 = v16 - v17 - 1;
      v19 = v17 + 1;
      if ( (unsigned __int64)v14 < v19 )
      {
        std::_Xout_of_range("invalid string_view position");
      }
      else
      {
        v9 = (unsigned __int64)v14 - v19;
        if ( (unsigned __int64)v14 - v19 >= v18 )
          v9 = v18;
        v20 = v13 + 2 * v19;
        *(_QWORD *)&v112 = v20;
        v21 = v12 - v16 - 1;
        v22 = v16 + 1;
        if ( (unsigned __int64)v14 >= v22 )
        {
          v23 = (unsigned __int64)v14 - v22;
          if ( (unsigned __int64)v14 - v22 >= v21 )
            v23 = v21;
          v99 = v23;
          *(_QWORD *)&Src = (char *)hObject + 2 * v22;
          *((_QWORD *)&Src + 1) = v23;
          v24 = 9LL;
          if ( v9 <= 9 )
            v24 = v9;
          *(_QWORD *)&v103 = v24;
          v25 = v9 - 9;
          v105 = v25;
          if ( (unsigned int)_o__wcsnicmp(v20, L"telemetry", v24) || (_DWORD)v25 )
          {
            LODWORD(v8) = 1;
          }
          else
          {
            v98.m128i_i64[0] = v8 + 136;
            std::_Mutex_base::lock((std::_Mutex_base *)(v8 + 136));
            LODWORD(v8) = 1;
            v98.m128i_i8[8] = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<void>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::find<std::wstring_view,std::less<void>,0>(
              v102 + 56,
              &v121,
              &Src);
            v39 = v121;
            if ( (_QWORD)v121 != *(_QWORD *)(v102 + 56) )
            {
              FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
              if ( *(_QWORD *)(v39 + 64) )
              {
                v41 = *(_QWORD *)&FileTimeAsULL - *(_QWORD *)(v39 + 64);
                if ( v41 > 600000000 * (unsigned __int64)*(unsigned int *)(v102 + 352) )
                {
                  *((_QWORD *)&Src + 1) = v99;
                  v112 = *(_OWORD *)&off_180383AF8;
                  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
                    v102,
                    (unsigned int)&v112,
                    (unsigned int)&Src,
                    0,
                    3);
                  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v98);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v114);
                  return 0LL;
                }
                v42 = (unsigned __int8)v100;
                if ( v41 > 600000000 * (unsigned __int64)*(unsigned int *)(v102 + 356) )
                  v42 = 1;
                v100 = v42;
              }
            }
            _Mtx_unlock((_Mtx_t)(v102 + 136));
            v23 = v99;
            LODWORD(v25) = v105;
          }
          if ( !(unsigned int)_o__wcsnicmp(v112, L"telemetry", v103) && !(_DWORD)v25 )
            std::wstring::assign<std::wstring_view,0>(&v114, &Src, v26);
          v27 = 11LL;
          if ( v23 <= 0xB )
            v27 = v23;
          if ( !(unsigned int)_o__wcsnicmp(Src, L"aggregators", v27) && (_DWORD)v23 == 11 )
            std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Emplace<std::wstring const &>(
              v102 + 816,
              &v98,
              a3);
          v17 = v109;
          v13 = (__int64)hObject;
LABEL_28:
          if ( a4 )
          {
            if ( (unsigned __int16)(a4 - 1) > 1u )
            {
LABEL_35:
              if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v114) )
                std::wstring::_Deallocate_for_capacity(v36, v114, v116);
              return 0LL;
            }
            v47 = v12 - v17 - 1;
            v48 = v17 + 1;
            if ( (unsigned __int64)v14 < v48 )
            {
              std::_Xout_of_range("invalid string_view position");
            }
            else
            {
              v49 = (char *)v14 - v48;
              if ( (unsigned __int64)v49 >= v47 )
                v49 = (char *)v47;
              *(_QWORD *)&v103 = v13 + 2 * v48;
              *((_QWORD *)&v103 + 1) = v49;
              v119 = 0LL;
              si128 = _mm_load_si128((const __m128i *)&_xmm);
              LOBYTE(v119) = 0;
              v50 = (__m128i)v103;
              v112 = 0LL;
              v113 = 0LL;
              std::wstring::_Construct<1,wchar_t *>((char **)&v112, L"%WinDir%\\DiagTrack", 0x12uLL);
              v51 = std::wstring::append(&v112, L"\\");
              v117 = *(_OWORD *)v51;
              v52 = v117;
              v53 = *(__m128i *)(v51 + 16);
              *(_QWORD *)(v51 + 16) = 0LL;
              v13 = 7LL;
              *(_QWORD *)(v51 + 24) = 7LL;
              *(_WORD *)v51 = 0;
              v98 = v50;
              Src = v52;
              v108 = v53;
              v118 = _mm_load_si128((const __m128i *)&_xmm);
              LOWORD(v117) = 0;
              LODWORD(v99) = 3;
              std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v98.m128i_i8);
              v98 = *(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_diffBaseFileExtension;
              Microsoft::Diagnostics::operator+(v124, &Src, &v98);
              if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
                std::wstring::_Deallocate_for_capacity(v54, Src, v108.m128i_i64[1]);
              v108 = _mm_load_si128((const __m128i *)&_xmm);
              LOWORD(Src) = 0;
              if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v117) )
                std::wstring::_Deallocate_for_capacity(v55, v117, 7LL);
              if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v112) )
                std::wstring::_Deallocate_for_capacity(v56, v112, v113.m128i_i64[1]);
              v113 = _mm_load_si128((const __m128i *)&_xmm);
              LOWORD(v112) = 0;
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v124, 1, 0LL);
              v117 = 0LL;
              v118 = 0LL;
              v57 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v124);
              std::wstring::_Construct<2,wchar_t const *>(&v117, v57, v125);
              v58 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v117);
              hObject = CreateFileW(v58, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
              if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v117) )
              {
                std::wstring::_Deallocate_for_capacity(v59, v117, v118.m128i_i64[1]);
                v60 = (char *)hObject;
              }
              v118 = _mm_load_si128((const __m128i *)&_xmm);
              LOWORD(v117) = 0;
              if ( ((unsigned __int64)(v60 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
              {
                v14 = L"LastError";
              }
              else
              {
                v98.m128i_i64[0] = (__int64)L"SettingsManager_UseWinSxSStorageFileAsLoadingInboxDiffFileFailed";
                v98.m128i_i64[1] = 64LL;
                Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                  (Microsoft::Diagnostics::IAsimovEvent *)v131,
                  (__int128 *)v98.m128i_i8,
                  0x1000000LL,
                  0x400000000000LL,
                  0,
                  0,
                  0);
                LODWORD(v99) = GetLastError();
                v14 = L"LastError";
                v98.m128i_i64[0] = (__int64)L"LastError";
                v98.m128i_i64[1] = 9LL;
                Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                  (__int64)v131,
                  v132,
                  &v98,
                  (char *)&v99);
                v98 = 0LL;
                Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v99,
                  (unsigned __int64)&v98);
                v61 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v131);
                if ( v61 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x85F,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    (const char *)(unsigned int)v61);
                v121 = 0LL;
                v122 = 0LL;
                v123 = 7LL;
                LOWORD(v121) = 0;
                v98.m128i_i64[0] = (__int64)L"utc.allow";
                v98.m128i_i64[1] = 9LL;
                Src = v103;
                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&Src, &v98) )
                {
                  v98.m128i_i64[0] = (__int64)L"utc.privacy";
                  v98.m128i_i64[1] = 11LL;
                  Src = v103;
                  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&Src, &v98)
                    || (v98.m128i_i64[0] = (__int64)L"utc.aggregators",
                        v98.m128i_i64[1] = 15LL,
                        Src = v103,
                        !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&Src, &v98)) )
                  {
                    std::wstring::assign(&v121, (__int64)L"*windowsclient*", v86);
                  }
                }
                else
                {
                  std::wstring::assign(&v121, (__int64)L"*telemetry-client*", v62);
                }
                if ( v122 )
                {
                  std::wstring::wstring((__int64)&v109, &off_18039BE10);
                  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v109, 1, 0LL);
                  v106[64] = 0;
                  v127[0] = off_180393DA0;
                  v127[1] = v124;
                  v127[2] = &v103;
                  v127[3] = &hObject;
                  v128 = v127;
                  v98 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)&v121);
                  Src = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v109);
                  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
                    &Src,
                    (__int128 *)v98.m128i_i8,
                    (__int64)v127,
                    (__int64)v106);
                  if ( v128 )
                  {
                    v87 = v127;
                    LOBYTE(v87) = v128 != v127;
                    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v128 + 32LL))(v128, v87);
                  }
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v109);
                }
                else
                {
                  v98.m128i_i64[0] = (__int64)L"SettingsManager_NonUtcAllowOrPrivacyHardcodedEndpointEncountered";
                  v98.m128i_i64[1] = 64LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                    (Microsoft::Diagnostics::IAsimovEvent *)v129,
                    (__int128 *)v98.m128i_i8,
                    0x1000000LL,
                    0x200000000000LL,
                    0,
                    0,
                    0);
                  v98.m128i_i64[0] = (__int64)L"endpoint";
                  v98.m128i_i64[1] = 8LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((int)v129, (int)v130);
                  LODWORD(v99) = GetLastError();
                  v98.m128i_i64[0] = (__int64)L"LastError";
                  v98.m128i_i64[1] = 9LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                    (__int64)v129,
                    v130,
                    &v98,
                    (char *)&v99);
                  v98 = 0LL;
                  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    &v99,
                    (unsigned __int64)&v98);
                  v88 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v129);
                  if ( v88 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x89F,
                      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                      (const char *)(unsigned int)v88);
                  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v129);
                }
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v121);
                Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v131);
                v60 = (char *)hObject;
                v13 = 7LL;
              }
            }
            if ( a4 != 1 || ((unsigned __int64)(v60 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
            {
              if ( (unsigned __int64)(v60 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              {
                CompressedFile = Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(v60);
                v90 = CompressedFile;
                if ( CompressedFile < 0 && a4 == 1 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x8AF,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    (const char *)(unsigned int)CompressedFile);
                  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v124);
                  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v119);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v114);
                  return v90;
                }
              }
              v91 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)&v114);
              v92 = (__int128 *)std::wstring::operator std::wstring_view((__int64)a3);
              v98 = v91;
              Src = *v92;
              v112 = *(_OWORD *)std::string::operator std::string_view(&v119, &v109);
              LOBYTE(dwCreationDisposition) = v100;
              if ( (int)Microsoft::Diagnostics::SettingsManager::ParseSettings(
                          v102,
                          v104,
                          (unsigned int)&v112,
                          (unsigned int)&Src,
                          dwCreationDisposition,
                          (__int64)&v98,
                          a4) >= 0
                && !a6 )
              {
                v98 = *(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension;
                Microsoft::Diagnostics::operator+(&Src, (__int64)a3, (__int128 *)v98.m128i_i8);
                std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
                v93 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a3);
                if ( !CopyFileW(v93, v94, 0) )
                {
                  v98.m128i_i64[0] = (__int64)L"SettingsManager_SavePatchSettingsBackupFailed";
                  v98.m128i_i64[1] = 45LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                    (Microsoft::Diagnostics::IAsimovEvent *)v129,
                    (__int128 *)v98.m128i_i8,
                    0x1000000LL,
                    0x200000000000LL,
                    0,
                    0,
                    0);
                  v98.m128i_i64[0] = (__int64)L"fileName";
                  v98.m128i_i64[1] = 8LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((int)v129, (int)v130);
                  LODWORD(v99) = GetLastError();
                  v98.m128i_i64[0] = (__int64)v14;
                  v98.m128i_i64[1] = 9LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                    (__int64)v129,
                    v130,
                    &v98,
                    (char *)&v99);
                  v98 = 0LL;
                  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    &v99,
                    (unsigned __int64)&v98);
                  v95 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v129);
                  if ( v95 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x8C0,
                      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                      (const char *)(unsigned int)v95);
                  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v129);
                }
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
              }
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v124);
              std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v119);
              goto LABEL_35;
            }
            LastErrorFailHr = wil::details::GetLastErrorFailHr(v59);
            if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              CloseHandle(hObject);
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v124) )
              std::wstring::_Deallocate_for_capacity(v64, v124[0], v126);
            v125 = 0LL;
            v126 = v13;
            LOWORD(v124[0]) = 0;
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v119) )
              std::string::_Deallocate_for_capacity(&v119, v119, si128.m128i_i64[1]);
            si128 = _mm_load_si128((const __m128i *)&_xmm);
            LOBYTE(v119) = 0;
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v114) )
              std::wstring::_Deallocate_for_capacity(v65, v114, v116);
            return LastErrorFailHr;
          }
          v109 = 0LL;
          v110 = 0LL;
          v13 = 15LL;
          v111 = 15LL;
          LOBYTE(v109) = 0;
          Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(a3, 1, 0LL);
          v28 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a3);
          v29 = a3[2];
          v98.m128i_i64[0] = v28;
          v98.m128i_i64[1] = v29;
          LODWORD(v9) = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(&v98, v30, 0xFFFFFFFFLL, &v109);
          LODWORD(v99) = v9;
          v14 = 0LL;
          if ( (v9 & 0x80000000) == 0LL )
          {
            v98.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v114);
            v98.m128i_i64[1] = v115;
            *(_QWORD *)&Src = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&qword_180472838);
            *((_QWORD *)&Src + 1) = xmmword_180472848;
            *(_QWORD *)&v112 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)&v109);
            *((_QWORD *)&v112 + 1) = v110;
            v31 = v100;
            LOBYTE(dwCreationDisposition) = v100;
            v32 = v104;
            v33 = v102;
            v34 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                    v102,
                    v104,
                    (unsigned int)&v112,
                    (unsigned int)&Src,
                    dwCreationDisposition,
                    (__int64)&v98,
                    0);
            v35 = v34;
            LODWORD(v99) = v34;
            if ( a6 != 1 )
            {
              if ( v34 >= 0 )
              {
LABEL_32:
                if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v109) )
                  std::string::_Deallocate_for_capacity(&v109, v109, v111);
                goto LABEL_35;
              }
              v98.m128i_i64[0] = (__int64)L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse";
              v98.m128i_i64[1] = 58LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v129,
                (__int128 *)v98.m128i_i8,
                0x1000000LL,
                0x200000000000LL,
                0,
                0,
                0);
              v98.m128i_i64[0] = (__int64)L"ErrorCode";
              v98.m128i_i64[1] = 9LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v129, v130, &v98, (char *)&v99);
              v98.m128i_i64[0] = (__int64)L"FileName";
              v98.m128i_i64[1] = 8LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
                (__int64)v129,
                (__int64)v130,
                &v98,
                (char *)a3);
              v98 = 0LL;
              Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v99,
                (unsigned __int64)&v98);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v129);
              v66 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)&v114);
              v67 = (__int128 *)std::wstring::operator std::wstring_view((__int64)a3);
              v98 = v66;
              Src = *v67;
              v112 = *(_OWORD *)std::string::operator std::string_view(&qword_180472858, &v121);
              v68 = Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
                      v33,
                      v32,
                      (unsigned int)&v112,
                      (unsigned int)&Src,
                      v31,
                      (__int64)&v98,
                      0);
LABEL_102:
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v129);
              if ( v68 < 0 )
              {
                std::wstring::operator std::wstring_view((__int64)a3);
                v71 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(
                        v98.m128i_i64[0],
                        v98.m128i_i64[1],
                        0xFFFFFFFFFFFFFFFFuLL);
                if ( v71 != v72 )
                {
                  v73 = *(__m128i *)std::wstring_view::substr(&v98, &Src, v71 + 1);
                  std::wstring::wstring((__int64)&v117, (__int64)L"\\");
                  v98 = *(__m128i *)&off_18039BF20;
                  v74 = Microsoft::Diagnostics::operator+(v124);
                  v98 = v73;
                  Microsoft::Diagnostics::operator+(&v119, v74, &v98);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v124);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v117);
                  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v119, v8, 0LL);
                  v75 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v119);
                  if ( GetFileAttributesW(v75) != -1 )
                  {
                    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a3);
                    v76 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v119);
                    if ( !CopyFileW(v76, v77, 0) )
                      wil::details::in1diag3::_Log_GetLastError(
                        retaddr,
                        (void *)0x83D,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                        v78);
                    v117 = 0LL;
                    v118 = _mm_load_si128((const __m128i *)&_xmm);
                    LOBYTE(v117) = 0;
                    v98 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)a3);
                    v80 = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(&v98, v79, 0xFFFFFFFFLL, &v117);
                    v81 = v80;
                    if ( v80 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x841,
                        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                        (const char *)(unsigned int)v80);
                      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v117);
                      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v119);
                      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v109);
                      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v114);
                      return v81;
                    }
                    v82 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)&v114);
                    v83 = (__int128 *)std::wstring::operator std::wstring_view((__int64)&qword_180472838);
                    v98 = v82;
                    Src = *v83;
                    v112 = *(_OWORD *)std::string::operator std::string_view(&v117, &v121);
                    LOBYTE(dwCreationDispositiona) = v31;
                    v84 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                            v33,
                            v32,
                            (unsigned int)&v112,
                            (unsigned int)&Src,
                            dwCreationDispositiona,
                            (__int64)&v98,
                            a4);
                    v85 = v84;
                    if ( v84 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x842,
                        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                        (const char *)(unsigned int)v84);
                      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v117);
                      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v119);
                      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v109);
                      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v114);
                      return v85;
                    }
                    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v117);
                  }
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v119);
                }
              }
              goto LABEL_32;
            }
            if ( v34 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x807,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v34);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v109);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v114);
            return v35;
          }
          goto LABEL_53;
        }
      }
      std::_Xout_of_range("invalid string_view position");
LABEL_53:
      if ( a6 == (_DWORD)v8 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x81B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v9);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v109) )
          std::string::_Deallocate_for_capacity(&v109, v109, v111);
        v110 = v14;
        v111 = v13;
        LOBYTE(v109) = (_BYTE)v14;
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v114) )
          std::wstring::_Deallocate_for_capacity(v43, v114, v116);
        return (unsigned int)v9;
      }
      else
      {
        if ( a5 != (_DWORD)v8 || (_DWORD)v9 != -2147024894 )
        {
          v98.m128i_i64[0] = (__int64)L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse";
          v98.m128i_i64[1] = 58LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v129,
            (__int128 *)v98.m128i_i8,
            0x1000000LL,
            0x200000000000LL,
            (char)v14,
            (char)v14,
            (char)v14);
          v98.m128i_i64[0] = (__int64)L"ErrorCode";
          v98.m128i_i64[1] = 9LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v129, v130, &v98, (char *)&v99);
          v98.m128i_i64[0] = (__int64)L"FileName";
          v98.m128i_i64[1] = 8LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
            (__int64)v129,
            (__int64)v130,
            &v98,
            (char *)a3);
          v98 = 0LL;
          Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v99,
            (unsigned __int64)&v98);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v129);
          v69 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)&v114);
          v70 = (__int128 *)std::wstring::operator std::wstring_view((__int64)a3);
          v98 = v69;
          Src = *v70;
          v112 = *(_OWORD *)std::string::operator std::string_view(&qword_180472858, &v121);
          v31 = v100;
          v32 = v104;
          v33 = v102;
          v68 = Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
                  v102,
                  v104,
                  (unsigned int)&v112,
                  (unsigned int)&Src,
                  v100,
                  (__int64)&v98,
                  a4);
          goto LABEL_102;
        }
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v109) )
          std::string::_Deallocate_for_capacity(&v109, v109, v111);
        v110 = v14;
        v111 = v13;
        LOBYTE(v109) = (_BYTE)v14;
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v114) )
          std::wstring::_Deallocate_for_capacity(v46, v114, v116);
        return 0LL;
      }
    }
    LODWORD(v8) = 1;
    goto LABEL_28;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8C7,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v37);
  }
  return result;
}
