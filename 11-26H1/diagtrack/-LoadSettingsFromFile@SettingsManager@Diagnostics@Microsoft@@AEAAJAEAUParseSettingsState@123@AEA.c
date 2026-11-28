/*
 * XREFs of ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x180017960
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_9_::_lambda_1_::operator() @ 0x1800CA2C4 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_9_--_lambda_1_--operator().c)
 *     ?LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x180154F58 (-LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_WU-.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_3_::_lambda_2_::operator() @ 0x180256FF4 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_3_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_19_::_lambda_3_::operator() @ 0x1802571E8 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_19_--_lambda_3_--operator().c)
 * Callees:
 *     ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x180016570 (-RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180017888 (--$_Find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_s.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180019190 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x180019280 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ??$_Emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180019F10 (--$_Emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tse.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180051B4C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180057BAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18007AF98 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18008B108 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18016F0EC (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801DC4DC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1801F7140 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int16 a4,
        int a5,
        int a6)
{
  _QWORD *v7; // r14
  _QWORD *v8; // rcx
  char *v9; // r12
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  _QWORD *v13; // rbx
  unsigned __int64 v14; // r13
  _QWORD *v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // r8
  char *v18; // rcx
  char *v19; // r9
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r8
  int v26; // r12d
  __int64 v27; // rdx
  struct _Mtx_internal_imp_t *v28; // rax
  struct _Mtx_internal_imp_t *v29; // rax
  __int64 *v30; // rdx
  _QWORD *v31; // rcx
  int v32; // eax
  unsigned __int64 v33; // rsi
  const char *v34; // r9
  __int64 result; // rax
  unsigned __int64 v36; // r12
  unsigned __int64 v37; // r13
  __int128 v38; // xmm7
  __int64 v39; // rax
  LPCWSTR *v40; // rdx
  const WCHAR *v41; // rcx
  char *v42; // rcx
  int v43; // eax
  __int64 v44; // rbx
  __int64 **v45; // rsi
  __int64 *v46; // rbx
  unsigned __int64 FileTimeAsULL; // rax
  unsigned __int64 v48; // r8
  int v49; // eax
  _QWORD *v50; // rax
  struct _Mtx_internal_imp_t *v51; // r12
  __int64 v52; // r8
  __int64 v53; // rcx
  struct _Mtx_internal_imp_t *v54; // rax
  _QWORD *v55; // rdx
  __int64 v56; // rcx
  __int64 *v57; // r8
  char v58; // r12
  int v59; // r13d
  int v60; // esi
  __int64 v61; // rax
  __int128 v62; // xmm6
  __int64 v63; // rax
  const WCHAR *v64; // rcx
  const WCHAR *v65; // rdx
  const WCHAR *v66; // rcx
  const char *v67; // r9
  __int64 v68; // rdx
  int StringFromFile; // eax
  unsigned int v70; // ebx
  __int128 v71; // xmm0
  _OWORD *v72; // rax
  int v73; // eax
  unsigned int v74; // ebx
  int CompressedFile; // eax
  unsigned int v76; // r12d
  struct _Mtx_internal_imp_t *v77; // rax
  _QWORD *v78; // r8
  __int64 v79; // rcx
  _QWORD *v80; // rdx
  const WCHAR *v81; // rdx
  unsigned int LastErrorFailHr; // ebx
  __int128 v83; // xmm0
  _OWORD *v84; // rax
  int v85; // eax
  _QWORD *v86; // rdx
  int v87; // eax
  int dwCreationDisposition; // [rsp+20h] [rbp-B98h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-B98h]
  int dwCreationDispositionb; // [rsp+20h] [rbp-B98h]
  int dwCreationDispositionc; // [rsp+20h] [rbp-B98h]
  int dwCreationDispositiond; // [rsp+20h] [rbp-B98h]
  HANDLE hTemplateFile; // [rsp+30h] [rbp-B88h]
  __int16 hTemplateFilea; // [rsp+30h] [rbp-B88h]
  _Mtx_t v95[2]; // [rsp+40h] [rbp-B78h] BYREF
  unsigned __int64 Src; // [rsp+50h] [rbp-B68h] BYREF
  int v97; // [rsp+58h] [rbp-B60h]
  int v98[4]; // [rsp+60h] [rbp-B58h] BYREF
  __int64 v99; // [rsp+70h] [rbp-B48h]
  __int128 v100; // [rsp+80h] [rbp-B38h] BYREF
  HANDLE hObject[2]; // [rsp+90h] [rbp-B28h] BYREF
  __int64 v102; // [rsp+A0h] [rbp-B18h]
  _QWORD v103[2]; // [rsp+A8h] [rbp-B10h] BYREF
  _BYTE v104[72]; // [rsp+B8h] [rbp-B00h] BYREF
  int v105[4]; // [rsp+100h] [rbp-AB8h] BYREF
  __int128 v106; // [rsp+110h] [rbp-AA8h]
  _QWORD v107[2]; // [rsp+120h] [rbp-A98h] BYREF
  struct _Mtx_internal_imp_t *v108; // [rsp+130h] [rbp-A88h]
  unsigned __int64 v109; // [rsp+138h] [rbp-A80h]
  _QWORD v110[2]; // [rsp+140h] [rbp-A78h] BYREF
  __int64 v111; // [rsp+150h] [rbp-A68h]
  unsigned __int64 v112; // [rsp+158h] [rbp-A60h]
  LPCWSTR lpExistingFileName[3]; // [rsp+160h] [rbp-A58h] BYREF
  unsigned __int64 v114; // [rsp+178h] [rbp-A40h]
  LPCWSTR lpFileName[2]; // [rsp+180h] [rbp-A38h] BYREF
  __int128 v116; // [rsp+190h] [rbp-A28h]
  LPCWSTR lpNewFileName[2]; // [rsp+1A0h] [rbp-A18h] BYREF
  __int128 v118; // [rsp+1B0h] [rbp-A08h]
  _BYTE v119[32]; // [rsp+1C0h] [rbp-9F8h] BYREF
  _QWORD v120[7]; // [rsp+1E0h] [rbp-9D8h] BYREF
  _QWORD *v121; // [rsp+218h] [rbp-9A0h]
  int v122[4]; // [rsp+220h] [rbp-998h] BYREF
  int v123; // [rsp+230h] [rbp-988h] BYREF
  char v124[120]; // [rsp+5C0h] [rbp-5F8h] BYREF
  char v125[80]; // [rsp+638h] [rbp-580h] BYREF
  int v126[4]; // [rsp+688h] [rbp-530h] BYREF
  int v127; // [rsp+6A0h] [rbp-518h]
  _BYTE v128[1128]; // [rsp+6C0h] [rbp-4F8h] BYREF
  char v129[56]; // [rsp+B28h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+BB8h] [rbp+0h]

  try
  {
    v7 = a3;
    v102 = a2;
    v99 = a1;
    LODWORD(Src) = 0;
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x200) != 0
      && (qword_1804793D0 & 0x200) == qword_1804793D0 )
    {
      v50 = a3;
      if ( a3[3] > 7uLL )
        v50 = (_QWORD *)*a3;
      *(_QWORD *)&v100 = v50;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (unsigned int)&dword_1804793B8,
        (unsigned int)&unk_18040AFE6,
        (_DWORD)a3,
        a4,
        (__int64)&v100);
    }
    LOBYTE(v97) = 0;
    v8 = v7;
    if ( v7[3] > 7uLL )
      v8 = (_QWORD *)*v7;
    v9 = (char *)std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v8, v7[2], -1LL, 92LL);
    hObject[0] = v9;
    v10 = v7;
    if ( v7[3] > 7uLL )
      v10 = (_QWORD *)*v7;
    v11 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v10, v7[2], -1LL, 46LL);
    v12 = v11;
    Src = v11;
    if ( v9 == (char *)-1LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7C2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
    if ( v11 == -1LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7C3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
    if ( (unsigned __int64)v9 > v11 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7C4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
    v13 = v7;
    *(_QWORD *)&v100 = v7;
    if ( v7[3] > 7uLL )
    {
      v13 = (_QWORD *)*v7;
      *(_QWORD *)&v100 = *v7;
    }
    v14 = v7[2];
    std::wstring::wstring(v107);
    v15 = v7;
    if ( v7[3] > 7uLL )
      v15 = (_QWORD *)*v7;
    v16 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v15, v7[2], v12 - 1, 46LL);
    if ( v16 != -1 && v12 - v16 >= 2 )
    {
      v17 = v16 - (_QWORD)v9 - 1;
      v18 = v9 + 1;
      if ( v14 < (unsigned __int64)(v9 + 1) )
      {
        std::_Xout_of_range("invalid string_view position");
      }
      else
      {
        v9 = (char *)(v14 - (_QWORD)v18);
        if ( v14 - (unsigned __int64)v18 >= v17 )
          v9 = (char *)v17;
        v19 = (char *)v13 + 2 * (_QWORD)v18;
        *(_QWORD *)v98 = v19;
        v20 = v12 - v16 - 1;
        v21 = v16 + 1;
        if ( v14 >= v16 + 1 )
        {
          v22 = v14 - v21;
          if ( v14 - v21 >= v20 )
            v22 = v20;
          v103[0] = v22;
          *(_QWORD *)v105 = (char *)v13 + 2 * v21;
          *(_QWORD *)&v105[2] = v22;
          v23 = (__int64)v9;
          if ( (unsigned __int64)v9 > 9 )
            v23 = 9LL;
          if ( !(unsigned int)_o__wcsnicmp(v19, L"telemetry", v23) && (_DWORD)v9 == 9 )
          {
            v44 = v99;
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v95, v99 + 232);
            v45 = (__int64 **)(v44 + 56);
            v46 = std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Find<std::wstring_view>(
                    (__int64 *)(v44 + 56),
                    (__int64)v105);
            if ( v46 == *v45 || (FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL(), !v46[8]) )
            {
              LODWORD(v13) = 1;
            }
            else
            {
              v48 = FileTimeAsULL - v46[8];
              if ( v48 > 600000000 * (unsigned __int64)*(unsigned int *)(v99 + 544) )
              {
                *(_QWORD *)&v105[2] = v103[0];
                *(_OWORD *)v98 = *(_OWORD *)&off_180390080;
                Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
                  v99,
                  (unsigned int)v98,
                  (unsigned int)v105,
                  0,
                  3);
                std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v95);
                std::wstring::_Tidy_deallocate(v107);
                return 0LL;
              }
              v49 = (unsigned __int8)v97;
              LODWORD(v13) = 1;
              if ( v48 > 600000000 * (unsigned __int64)*(unsigned int *)(v99 + 548) )
                v49 = 1;
              v97 = v49;
            }
            if ( LOBYTE(v95[1]) )
              _Mtx_unlock(v95[0]);
            v12 = Src;
          }
          else
          {
            LODWORD(v13) = 1;
          }
          v24 = 9LL;
          if ( (unsigned __int64)v9 <= 9 )
            v24 = (__int64)v9;
          if ( !(unsigned int)_o__wcsnicmp(*(_QWORD *)v98, L"telemetry", v24) && (_DWORD)v9 == 9 )
            std::wstring::assign<std::wstring_view,0>(v107);
          v25 = 11LL;
          v26 = v103[0];
          if ( v103[0] <= 0xBuLL )
            v25 = v103[0];
          if ( !(unsigned int)_o__wcsnicmp(*(_QWORD *)v105, L"aggregators", v25) && v26 == 11 )
            std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Emplace<std::wstring const &>(
              v99 + 1152,
              v95,
              v7);
          v9 = (char *)hObject[0];
          goto LABEL_38;
        }
      }
      std::_Xout_of_range("invalid string_view position");
      goto LABEL_83;
    }
    LODWORD(v13) = 1;
LABEL_38:
    if ( !a4 )
    {
      std::string::string(v110);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v7);
      v28 = (struct _Mtx_internal_imp_t *)v7;
      if ( v7[3] > 7uLL )
        v28 = (struct _Mtx_internal_imp_t *)*v7;
      v95[0] = v28;
      v95[1] = *((_Mtx_t *)v7 + 2);
      LODWORD(v12) = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(v95, v27, 0xFFFFFFFFLL, v110);
      LODWORD(Src) = v12;
      LOWORD(v9) = 0;
      if ( (v12 & 0x80000000) == 0LL )
      {
        v29 = (struct _Mtx_internal_imp_t *)v107;
        if ( v109 > 7 )
          v29 = (struct _Mtx_internal_imp_t *)v107[0];
        v30 = &qword_1804878A8;
        if ( (unsigned __int64)qword_1804878C0 > 7 )
          v30 = (__int64 *)qword_1804878A8;
        v31 = v110;
        if ( v112 > 0xF )
          v31 = (_QWORD *)v110[0];
        v95[0] = v29;
        v95[1] = v108;
        *(_QWORD *)v105 = v30;
        *(_QWORD *)&v105[2] = qword_1804878B8;
        *(_QWORD *)v98 = v31;
        *(_QWORD *)&v98[2] = v111;
        LOBYTE(dwCreationDisposition) = v97;
        v32 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                v99,
                v102,
                (unsigned int)v98,
                (unsigned int)v105,
                dwCreationDisposition,
                (__int64)v95,
                0);
        LODWORD(v33) = v32;
        LODWORD(Src) = v32;
        if ( a6 != 1 )
        {
          if ( v32 >= 0 )
          {
LABEL_50:
            std::string::_Tidy_deallocate(v110);
LABEL_51:
            std::wstring::_Tidy_deallocate(v107);
            return 0LL;
          }
          v95[0] = (_Mtx_t)L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse";
          v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v122,
            (unsigned int)v95,
            0x1000000,
            0,
            0,
            0,
            0);
          v51 = (struct _Mtx_internal_imp_t *)std::_WChar_traits<wchar_t>::length(L"ErrorCode");
          v95[0] = (_Mtx_t)L"ErrorCode";
          v95[1] = v51;
          *(_OWORD *)v105 = *(_OWORD *)v126;
          LODWORD(hTemplateFile) = 4;
          JsonBuilder::AddValue((int)&v123, (int)v98, 0, (int)v105, (__int64)v95, 247, (size_t)hTemplateFile, &Src);
          LOBYTE(v52) = 0;
          LOBYTE(v53) = 2;
          *(_QWORD *)v98 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v53, 0LL, v52);
          if ( *(_QWORD *)v98 && v127 )
          {
            v95[0] = (_Mtx_t)L"ErrorCode";
            v95[1] = v51;
            Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
              (int)v122,
              (int)v105,
              (int)v126,
              (int)v95,
              v98);
          }
          v95[0] = (_Mtx_t)L"FileName";
          v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"FileName");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v122, v126, v95, v7);
          LODWORD(Src) = 0;
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v122);
          v54 = (struct _Mtx_internal_imp_t *)v107;
          if ( v109 > 7 )
            v54 = (struct _Mtx_internal_imp_t *)v107[0];
          v55 = v7;
          if ( v7[3] > 7uLL )
            v55 = (_QWORD *)*v7;
          v56 = v7[2];
          v57 = &qword_1804878C8;
          if ( (unsigned __int64)qword_1804878E0 > 0xF )
            v57 = (__int64 *)qword_1804878C8;
          v95[0] = v54;
          v95[1] = v108;
          *(_QWORD *)v105 = v55;
          *(_QWORD *)&v105[2] = v56;
          *(_QWORD *)v98 = v57;
          *(_QWORD *)&v98[2] = qword_1804878D8;
          v58 = v97;
          v59 = v99;
          v60 = Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
                  v99,
                  v102,
                  (__int128 *)v98,
                  (LPCWSTR *)v105,
                  v97,
                  (__int128 *)v95,
                  0);
          std::wstring::_Tidy_deallocate(v125);
          Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v124);
          Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v122);
          goto LABEL_106;
        }
        goto LABEL_93;
      }
LABEL_83:
      if ( a6 == (_DWORD)v13 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x818,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v12,
          dwCreationDisposition);
        std::string::_Tidy_deallocate(v110);
        std::wstring::_Tidy_deallocate(v107);
        return (unsigned int)v12;
      }
      if ( a5 == (_DWORD)v13 && (_DWORD)v12 == -2147024894 )
      {
        std::string::_Tidy_deallocate(v110);
        std::wstring::_Tidy_deallocate(v107);
        return 0LL;
      }
      v95[0] = (_Mtx_t)L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse";
      v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v122,
        (unsigned int)v95,
        0x1000000,
        0,
        (char)v9,
        (char)v9,
        (char)v9);
      v95[0] = (_Mtx_t)L"ErrorCode";
      v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"ErrorCode");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v122, (unsigned int)v126);
      v95[0] = (_Mtx_t)L"FileName";
      v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"FileName");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v122, v126, v95, v7);
      *(_OWORD *)v95 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        &Src,
        (__int64)v95);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v122);
      v83 = *(_OWORD *)std::wstring::operator std::wstring_view(v107, &v100);
      v84 = (_OWORD *)std::wstring::operator std::wstring_view(v7, v103);
      *(_OWORD *)v95 = v83;
      *(_OWORD *)v105 = *v84;
      *(_OWORD *)v98 = *(_OWORD *)std::string::operator std::string_view(&qword_1804878C8, hObject);
      hTemplateFilea = (__int16)v9;
      v58 = v97;
      v59 = v99;
      v60 = Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
              v99,
              v102,
              (__int128 *)v98,
              (LPCWSTR *)v105,
              v97,
              (__int128 *)v95,
              hTemplateFilea);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v122);
LABEL_106:
      if ( v60 >= 0 )
        goto LABEL_50;
      std::wstring::operator std::wstring_view(v7, v95);
      v61 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v95[0], v95[1], -1LL, 92LL);
      if ( v61 == -1 )
        goto LABEL_50;
      v62 = *(_OWORD *)std::wstring_view::substr(v95, v105, v61 + 1, -1LL);
      std::wstring::wstring(v119, L"\\");
      *(_OWORD *)v95 = *(_OWORD *)&off_1803AA5C0;
      v63 = Microsoft::Diagnostics::operator+(lpNewFileName);
      *(_OWORD *)v95 = v62;
      Microsoft::Diagnostics::operator+(lpExistingFileName, v63, v95);
      std::wstring::_Tidy_deallocate(lpNewFileName);
      std::wstring::_Tidy_deallocate(v119);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(lpExistingFileName);
      v64 = (const WCHAR *)lpExistingFileName;
      if ( v114 > 7 )
        v64 = lpExistingFileName[0];
      if ( GetFileAttributesW(v64) != -1 )
      {
        v65 = (const WCHAR *)v7;
        if ( v7[3] > 7uLL )
          v65 = (const WCHAR *)*v7;
        v66 = (const WCHAR *)lpExistingFileName;
        if ( v114 > 7 )
          v66 = lpExistingFileName[0];
        if ( !CopyFileW(v66, v65, 0) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x83A,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            v67);
        std::string::string(lpFileName);
        *(_OWORD *)v95 = *(_OWORD *)std::wstring::operator std::wstring_view(v7, v105);
        StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                           v95,
                           v68,
                           0xFFFFFFFFLL,
                           lpFileName);
        v70 = StringFromFile;
        if ( StringFromFile < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x83E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)StringFromFile,
            dwCreationDispositionb);
          std::string::_Tidy_deallocate(lpFileName);
          std::wstring::_Tidy_deallocate(lpExistingFileName);
          std::string::_Tidy_deallocate(v110);
          std::wstring::_Tidy_deallocate(v107);
          return v70;
        }
        v71 = *(_OWORD *)std::wstring::operator std::wstring_view(v107, &v100);
        v72 = (_OWORD *)std::wstring::operator std::wstring_view(&qword_1804878A8, v103);
        *(_OWORD *)v95 = v71;
        *(_OWORD *)v105 = *v72;
        *(_OWORD *)v98 = *(_OWORD *)std::string::operator std::string_view(lpFileName, hObject);
        LOBYTE(dwCreationDispositionb) = v58;
        v73 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                v59,
                v102,
                (unsigned int)v98,
                (unsigned int)v105,
                dwCreationDispositionb,
                (__int64)v95,
                a4);
        v74 = v73;
        if ( v73 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x83F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v73,
            dwCreationDispositionc);
          std::string::_Tidy_deallocate(lpFileName);
          std::wstring::_Tidy_deallocate(lpExistingFileName);
          std::string::_Tidy_deallocate(v110);
          std::wstring::_Tidy_deallocate(v107);
          return v74;
        }
        std::string::_Tidy_deallocate(lpFileName);
      }
LABEL_122:
      std::wstring::_Tidy_deallocate(lpExistingFileName);
      goto LABEL_50;
    }
    if ( (unsigned __int16)(a4 - 1) > 1u )
      goto LABEL_51;
    v33 = v12 - (_QWORD)v9 - 1;
    v36 = (unsigned __int64)(v9 + 1);
    if ( v14 < v36 )
    {
      std::_Xout_of_range("invalid string_view position");
LABEL_93:
      if ( (v33 & 0x80000000) != 0LL )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x804,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v33,
          dwCreationDisposition);
      std::string::_Tidy_deallocate(v110);
      std::wstring::_Tidy_deallocate(v107);
      return (unsigned int)v33;
    }
    v37 = v14 - v36;
    *(_QWORD *)&v100 = v100 + 2 * v36;
    if ( v37 >= v33 )
      v37 = v33;
    *((_QWORD *)&v100 + 1) = v37;
    std::string::string(v110);
    v38 = v100;
    *(_OWORD *)v105 = 0LL;
    v106 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(v105, L"%WinDir%\\DiagTrack", 18LL);
    v39 = std::wstring::append(v105, L"\\");
    *(_OWORD *)lpNewFileName = 0LL;
    v118 = 0LL;
    std::wstring::_Take_contents(lpNewFileName, v39);
    *(_OWORD *)v95 = v38;
    *(_OWORD *)lpFileName = 0LL;
    v116 = 0LL;
    std::wstring::_Take_contents(lpFileName, lpNewFileName);
    LODWORD(Src) = 3;
    std::wstring::append<std::wstring_view,0>(lpFileName);
    *(_OWORD *)v95 = *(_OWORD *)&Microsoft::Diagnostics::SettingsDownloader::k_diffBaseFileExtension;
    Microsoft::Diagnostics::operator+(lpExistingFileName, lpFileName, v95);
    std::wstring::_Tidy_deallocate(lpFileName);
    std::wstring::_Tidy_deallocate(lpNewFileName);
    std::wstring::_Tidy_deallocate(v105);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(lpExistingFileName);
    *(_OWORD *)lpFileName = 0LL;
    v116 = 0LL;
    v40 = lpExistingFileName;
    if ( v114 > 7 )
      v40 = (LPCWSTR *)lpExistingFileName[0];
    std::wstring::_Construct<2,wchar_t const *>(lpFileName, v40, lpExistingFileName[2]);
    v41 = (const WCHAR *)lpFileName;
    if ( *((_QWORD *)&v116 + 1) > 7uLL )
      v41 = lpFileName[0];
    hObject[0] = CreateFileW(v41, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
    std::wstring::_Tidy_deallocate(lpFileName);
    v42 = (char *)hObject[0];
    if ( (((unsigned __int64)hObject[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v95[0] = (_Mtx_t)L"SettingsManager_UseWinSxSStorageFileAsLoadingInboxDiffFileFailed";
      v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"SettingsManager_UseWinSxSStorageFileAsLoadingInboxDiffFileFailed");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v128,
        (unsigned int)v95,
        0x1000000,
        0,
        0,
        0,
        0);
      LODWORD(Src) = GetLastError();
      v95[0] = (_Mtx_t)L"LastError";
      v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"LastError");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v128, v129, v95, &Src);
      *(_OWORD *)v95 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        &Src,
        (__int64)v95);
      v43 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v128);
      if ( v43 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x85C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v43,
          dwCreationDispositiona);
      std::wstring::wstring(lpNewFileName);
      v95[0] = (_Mtx_t)L"utc.allow";
      v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"utc.allow");
      *(_OWORD *)v105 = v100;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v105, v95) )
      {
        v95[0] = (_Mtx_t)L"utc.privacy";
        v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"utc.privacy");
        *(_OWORD *)v105 = v100;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v105, v95)
          || (v95[0] = (_Mtx_t)L"utc.aggregators",
              v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"utc.aggregators"),
              *(_OWORD *)v105 = v100,
              !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v105, v95)) )
        {
          std::wstring::assign(lpNewFileName, L"*windowsclient*");
        }
      }
      else
      {
        std::wstring::assign(lpNewFileName, L"*telemetry-client*");
      }
      if ( (_QWORD)v118 )
      {
        std::wstring::wstring(v119, &off_1803AA4C0);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v119);
        v104[64] = 0;
        v120[0] = off_1803A2CE0;
        v120[1] = lpExistingFileName;
        v120[2] = &v100;
        v120[3] = hObject;
        v121 = v120;
        *(_OWORD *)v95 = *(_OWORD *)std::wstring::operator std::wstring_view(lpNewFileName, v98);
        *(_OWORD *)v105 = *(_OWORD *)std::wstring::operator std::wstring_view(v119, v103);
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(v105, v95, v120, v104);
        if ( v121 )
        {
          v86 = v120;
          LOBYTE(v86) = v121 != v120;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v121 + 32LL))(v121, v86);
        }
        std::wstring::_Tidy_deallocate(v119);
      }
      else
      {
        v95[0] = (_Mtx_t)L"SettingsManager_NonUtcAllowOrPrivacyHardcodedEndpointEncountered";
        v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"SettingsManager_NonUtcAllowOrPrivacyHardcodedEndpointEncountered");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v122,
          (unsigned int)v95,
          0x1000000,
          0,
          0,
          0,
          0);
        v95[0] = (_Mtx_t)L"endpoint";
        v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"endpoint");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (unsigned int)v122,
          (unsigned int)v126);
        LODWORD(Src) = GetLastError();
        v95[0] = (_Mtx_t)L"LastError";
        v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"LastError");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v122, v126, v95, &Src);
        *(_OWORD *)v95 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &Src,
          (__int64)v95);
        v85 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v122);
        if ( v85 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x89C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v85,
            dwCreationDispositiona);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v122);
      }
      std::wstring::_Tidy_deallocate(lpNewFileName);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v128);
      v42 = (char *)hObject[0];
    }
    if ( a4 != 1 || ((unsigned __int64)(v42 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( (unsigned __int64)(v42 - 1) > 0xFFFFFFFFFFFFFFFDuLL
        || (CompressedFile = Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(v42),
            v76 = CompressedFile,
            CompressedFile >= 0)
        || a4 != 1 )
      {
        v77 = (struct _Mtx_internal_imp_t *)v107;
        if ( v109 > 7 )
          v77 = (struct _Mtx_internal_imp_t *)v107[0];
        v78 = v7;
        if ( v7[3] > 7uLL )
          v78 = (_QWORD *)*v7;
        v79 = v7[2];
        v80 = v110;
        if ( v112 > 0xF )
          v80 = (_QWORD *)v110[0];
        v95[0] = v77;
        v95[1] = v108;
        *(_QWORD *)v105 = v78;
        *(_QWORD *)&v105[2] = v79;
        *(_QWORD *)v98 = v80;
        *(_QWORD *)&v98[2] = v111;
        LOBYTE(dwCreationDispositiona) = v97;
        if ( (int)Microsoft::Diagnostics::SettingsManager::ParseSettings(
                    v99,
                    v102,
                    (unsigned int)v98,
                    (unsigned int)v105,
                    dwCreationDispositiona,
                    (__int64)v95,
                    a4) >= 0
          && !a6 )
        {
          *(_OWORD *)v95 = *(_OWORD *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension;
          Microsoft::Diagnostics::operator+(lpNewFileName, v7);
          v81 = (const WCHAR *)lpNewFileName;
          if ( *((_QWORD *)&v118 + 1) > 7uLL )
            v81 = lpNewFileName[0];
          if ( v7[3] > 7uLL )
            v7 = (_QWORD *)*v7;
          if ( !CopyFileW((LPCWSTR)v7, v81, 0) )
          {
            v95[0] = (_Mtx_t)L"SettingsManager_SavePatchSettingsBackupFailed";
            v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"SettingsManager_SavePatchSettingsBackupFailed");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (unsigned int)v122,
              (unsigned int)v95,
              0x1000000,
              0,
              0,
              0,
              0);
            v95[0] = (_Mtx_t)L"fileName";
            v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"fileName");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
              (unsigned int)v122,
              (unsigned int)v126);
            LODWORD(Src) = GetLastError();
            v95[0] = (_Mtx_t)L"LastError";
            v95[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(L"LastError");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v122, v126, v95, &Src);
            *(_OWORD *)v95 = 0LL;
            Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &Src,
              (__int64)v95);
            v87 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v122);
            if ( v87 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x8BD,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v87,
                dwCreationDispositiond);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v122);
          }
          std::wstring::_Tidy_deallocate(lpNewFileName);
        }
        if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hObject[0]);
        goto LABEL_122;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8AC,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)CompressedFile,
        dwCreationDispositiona);
      if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(hObject[0]);
      std::wstring::_Tidy_deallocate(lpExistingFileName);
      std::string::_Tidy_deallocate(v110);
      std::wstring::_Tidy_deallocate(v107);
      result = v76;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr((wil::details *)v42);
      if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(hObject[0]);
      std::wstring::_Tidy_deallocate(lpExistingFileName);
      std::string::_Tidy_deallocate(v110);
      std::wstring::_Tidy_deallocate(v107);
      result = LastErrorFailHr;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8C4,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v34);
  }
  return result;
}
