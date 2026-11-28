/*
 * XREFs of ?ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18025CC10
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180001DA8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180007C84 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTe.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18002F708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18004918C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006ADC8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE1BC (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ??$_Find_lower_bound@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800C5040 (--$_Find_lower_bound@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_1800C5040.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18014EDA4 (--$_Lower_bound_duplicate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@_ea_18014EDA4.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1801883E0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801883E0.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     atexit @ 0x18019A6B0 (atexit.c)
 *     _Init_thread_footer @ 0x18019DA08 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18019DA70 (_Init_thread_header.c)
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180253634 (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator() @ 0x18025C14C (_Microsoft--Diagnostics--AgentWatsonCrashManager--ProcessWatsonCrash_--_3_--_lambda_1_--operator.c)
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18025C370 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 *     ?GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18025CBA4 (-GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_W.c)
 *     ?UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025DCBC (-UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_strin.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash(
        std::_Mutex_base *a1,
        _OWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r14
  __int16 v9; // dx
  __int16 v10; // dx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  std::_Ref_count_base **v18; // rax
  std::_Ref_count_base *v19; // rdx
  std::_Ref_count_base *v20; // rdx
  std::_Ref_count_base *v21; // rcx
  unsigned __int64 FileTimeAsULL; // rdx
  _QWORD *v23; // r8
  int appended; // eax
  unsigned int LastError; // ebx
  int Directory; // eax
  int v27; // eax
  std::_Ref_count_base *v28; // rbx
  const WCHAR *v29; // rax
  HANDLE FileW; // rax
  const char *v31; // r9
  std::_Ref_count_base *v32; // rbx
  _DWORD *v33; // rax
  __int64 v34; // rdx
  Microsoft::Diagnostics::FileWrapStream *v35; // rcx
  __int64 v36; // rdx
  int v37; // eax
  unsigned int v38; // r9d
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int128 v43; // xmm0
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned int *v46; // rax
  int v47; // eax
  char *v48[2]; // [rsp+40h] [rbp-6A8h] BYREF
  std::_Ref_count_base *v49[2]; // [rsp+50h] [rbp-698h] BYREF
  wint_t *v50; // [rsp+60h] [rbp-688h]
  std::_Ref_count_base *v51[2]; // [rsp+70h] [rbp-678h] BYREF
  int v52[4]; // [rsp+80h] [rbp-668h] BYREF
  _QWORD v53[2]; // [rsp+90h] [rbp-658h] BYREF
  _BYTE v54[16]; // [rsp+A0h] [rbp-648h] BYREF
  __int128 v55; // [rsp+B0h] [rbp-638h] BYREF
  wint_t *v56; // [rsp+C0h] [rbp-628h]
  char v57; // [rsp+C8h] [rbp-620h]
  _DWORD v58[4]; // [rsp+D0h] [rbp-618h] BYREF
  _OWORD v59[3]; // [rsp+E0h] [rbp-608h] BYREF
  _OWORD v60[3]; // [rsp+110h] [rbp-5D8h] BYREF
  int v61; // [rsp+140h] [rbp-5A8h]
  __int128 v62; // [rsp+150h] [rbp-598h] BYREF
  __int64 v63; // [rsp+160h] [rbp-588h]
  __int64 v64; // [rsp+168h] [rbp-580h]
  _BYTE v65[16]; // [rsp+170h] [rbp-578h] BYREF
  _BYTE v66[16]; // [rsp+190h] [rbp-558h] BYREF
  wint_t v67[16]; // [rsp+1B0h] [rbp-538h] BYREF
  wint_t v68[16]; // [rsp+1D0h] [rbp-518h] BYREF
  _BYTE v69[32]; // [rsp+1F0h] [rbp-4F8h] BYREF
  _BYTE v70[1128]; // [rsp+210h] [rbp-4D8h] BYREF
  _OWORD v71[3]; // [rsp+678h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6E8h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v54, a1);
  v6 = *a3;
  v7 = *(_QWORD *)(*a3 + 24);
  v59[0] = *(_OWORD *)v7;
  v59[1] = *(_OWORD *)(v7 + 16);
  v59[2] = *(_OWORD *)(v7 + 32);
  v60[0] = *(_OWORD *)(v7 + 48);
  v60[1] = *(_OWORD *)(v7 + 64);
  v60[2] = *(_OWORD *)(v7 + 80);
  v61 = *(_DWORD *)(v7 + 96);
  v8 = (unsigned int)*(_QWORD *)(v6 + 32) - (unsigned int)v7 - 100LL;
  std::wstring::wstring((__int64)v65, (__int64)v59);
  std::wstring::wstring((__int64)v66, (__int64)v60);
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x8000LL) )
  {
    v53[0] = v8;
    LODWORD(v48[0]) = v61;
    *(_QWORD *)v52 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v66);
    LOWORD(v52[2]) = v9;
    v49[0] = (std::_Ref_count_base *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v65);
    LOWORD(v49[1]) = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v11,
      (__int64)&unk_180401752,
      v12,
      v13,
      (__int64 *)v49,
      (__int64 *)v52,
      (__int64)v48,
      (__int64)v53);
  }
  *(_OWORD *)v49 = *a2;
  *(_OWORD *)v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v65);
  Microsoft::Diagnostics::AgentWatsonCrashManager::GetWatsonCrashRequestId(v14, v67, (__int64 *)v52, (__int128 *)v49);
  *(_OWORD *)v51 = 0LL;
  *(_OWORD *)v49 = *a2;
  *(_OWORD *)v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v65);
  Microsoft::Diagnostics::AgentWatsonCrashManager::GetWatsonCrashRequestId(v15, v68, (__int64 *)v52, (__int128 *)v49);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>,0>>::_Find_lower_bound<std::wstring>(
    (__int64)a1 + 32,
    (__int64 **)v49,
    (__int64)v68);
  v16 = (__int64)v50;
  if ( !std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>,0>>::_Lower_bound_duplicate<std::wstring>(
          v17,
          (__int64)v50,
          (__int64)v68)
    || v16 == *((_QWORD *)a1 + 4) )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
    if ( v51[1] )
      std::_Ref_count_base::_Decref(v51[1]);
LABEL_61:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v54);
    return 0LL;
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v49,
    (_QWORD *)(v16 + 64));
  v19 = *v18;
  *v18 = v51[0];
  v51[0] = v19;
  v20 = v18[1];
  v18[1] = v51[1];
  v51[1] = v20;
  if ( v49[1] )
    std::_Ref_count_base::_Decref(v49[1]);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  v49[0] = (std::_Ref_count_base *)v51;
  v49[1] = a1;
  v50 = v67;
  v55 = *(_OWORD *)v49;
  v56 = v67;
  v57 = 1;
  v21 = v51[0];
  if ( ((*((_QWORD *)v51[0] + 5) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(&v62);
    FileTimeAsULL = (unsigned __int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    v23 = (_QWORD *)std::to_wstring((__int64)v69, FileTimeAsULL);
    std::operator+<wchar_t>((__int64)v68, (char *)L"watsonreport_", v23);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    *(_OWORD *)v49 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v68);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)&v62, v49);
    LastError = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)appended);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v62);
      v57 = 0;
      Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator()((__int64)&v55);
      if ( v51[1] )
        std::_Ref_count_base::_Decref(v51[1]);
LABEL_54:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v54);
      return LastError;
    }
    *(_OWORD *)v49 = *(_OWORD *)&off_18039CFF0;
    *(_OWORD *)v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v62);
    Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v52, 0, (__int128 *)v49);
    LastError = Directory;
    if ( Directory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x79,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)Directory);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v62);
      v57 = 0;
      Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator()((__int64)&v55);
      if ( v51[1] )
        std::_Ref_count_base::_Decref(v51[1]);
      goto LABEL_54;
    }
    if ( dword_180478DE0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_180478DE0);
      if ( dword_180478DE0 == -1 )
      {
        std::wstring::wstring((__int64)&qword_180478DE8, (__int64)L"report.zip");
        atexit(Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_17_::_dynamic_atexit_destructor_for__reportSubpath__);
        Init_thread_footer(&dword_180478DE0);
      }
    }
    *(_OWORD *)v49 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_180478DE8);
    v27 = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)&v62, v49);
    LastError = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)v27);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v62);
      v57 = 0;
      Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator()((__int64)&v55);
      if ( v51[1] )
        std::_Ref_count_base::_Decref(v51[1]);
      goto LABEL_54;
    }
    v28 = v51[0];
    v29 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v62);
    FileW = CreateFileW(v29, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)v28 + 5,
      FileW);
    v32 = v51[0];
    if ( ((*((_QWORD *)v51[0] + 5) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x87,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
                    v31);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v62);
      v57 = 0;
      Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator()((__int64)&v55);
      if ( v51[1] )
        std::_Ref_count_base::_Decref(v51[1]);
      goto LABEL_54;
    }
    v33 = operator new(0x28uLL);
    v34 = *((_QWORD *)v51[0] + 5);
    *(_QWORD *)v33 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
    v33[2] = 1;
    *((_QWORD *)v33 + 2) = v34;
    *((_WORD *)v33 + 12) = 1;
    *((_QWORD *)v33 + 4) = 0LL;
    v35 = (Microsoft::Diagnostics::FileWrapStream *)*((_QWORD *)v32 + 6);
    *((_QWORD *)v32 + 6) = v33;
    if ( v35 )
      Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(v35);
    *(_DWORD *)v51[0] = v61;
    std::wstring::operator=((__int64)v51[0] + 8, (__int64)&v62);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v62);
    v21 = v51[0];
  }
  if ( !v8 )
  {
LABEL_48:
    if ( !*(_DWORD *)v21 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)v21 + 5,
        (void *)0xFFFFFFFFFFFFFFFFLL);
      v62 = 0LL;
      v63 = 0LL;
      v64 = 7LL;
      LOWORD(v62) = 0;
      v43 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v66);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v49,
        v51);
      *(_OWORD *)v52 = v43;
      LODWORD(v48[0]) = Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab(
                          v45,
                          v44,
                          (__int64)v52,
                          (__int64)&v62);
      v49[0] = (std::_Ref_count_base *)L"AgentWatsonCrashSubmit_0";
      v49[1] = (std::_Ref_count_base *)24;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v70,
        (__int64)v49,
        0x1000000LL,
        0x400000000000LL,
        0,
        0);
      v49[0] = (std::_Ref_count_base *)L"ExtractAndUploadWatsonCabHr";
      v49[1] = (std::_Ref_count_base *)27;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v70, v71, (__m128i *)v49, (char *)v48);
      v49[0] = (std::_Ref_count_base *)L"WerReportId";
      v49[1] = (std::_Ref_count_base *)11;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v70,
        (__int64)v71,
        (__m128i *)v49,
        (char *)&v62);
      *(_OWORD *)v49 = 0LL;
      v46 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v53,
              (unsigned __int64)v49);
      v47 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v70,
              *v46);
      if ( v47 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB6,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
          (const char *)(unsigned int)v47);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v70);
      LastError = (unsigned int)v48[0];
      if ( SLODWORD(v48[0]) < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB9,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
          (const char *)LODWORD(v48[0]));
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v62);
        v57 = 0;
        Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator()((__int64)&v55);
        if ( v51[1] )
          std::_Ref_count_base::_Decref(v51[1]);
        goto LABEL_54;
      }
      *(_OWORD *)v49 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v67);
      Microsoft::Diagnostics::AgentWatsonCrashManager::UnregisterWatsonCrashRequest(a1, v49);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v62);
    }
    if ( v51[1] )
      std::_Ref_count_base::_Decref(v51[1]);
    goto LABEL_61;
  }
  v36 = *(_QWORD *)(*a3 + 24) + 100LL;
  LODWORD(v48[0]) = 0;
  v37 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char **))(**((_QWORD **)v21 + 6) + 32LL))(
          *((_QWORD *)v21 + 6),
          v36,
          (unsigned int)v8,
          v48);
  LastError = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
      (const char *)(unsigned int)v37);
    v57 = 0;
    Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator()((__int64)&v55);
    if ( v51[1] )
      std::_Ref_count_base::_Decref(v51[1]);
    goto LABEL_54;
  }
  v38 = (unsigned int)v48[0];
  if ( LODWORD(v48[0]) != (_DWORD)v8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
      (const char *)0x800700EALL);
    v57 = 0;
    Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator()((__int64)&v55);
    if ( v51[1] )
      std::_Ref_count_base::_Decref(v51[1]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v54);
    return 2147942634LL;
  }
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 32772LL) )
  {
    v58[0] = v38;
    LODWORD(v53[0]) = *(_DWORD *)v51[0];
    *(_QWORD *)v52 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v51[0] + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v40,
      (__int64)&unk_1804016BC,
      v41,
      v42,
      (const WCHAR **)v52,
      (__int64)v53,
      (__int64)v58);
    v38 = (unsigned int)v48[0];
  }
  if ( v38 <= *(_DWORD *)v51[0] )
  {
    *(_DWORD *)v51[0] -= v38;
    v21 = v51[0];
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA0,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
    (const char *)0x8007000DLL);
  v57 = 0;
  Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator()((__int64)&v55);
  if ( v51[1] )
    std::_Ref_count_base::_Decref(v51[1]);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v54);
  return 2147942413LL;
}
