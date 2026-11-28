/*
 * XREFs of ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180300CAC
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180171EBC (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x180302CB8 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x1800170E0 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180035E7C (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x18008E4F8 (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18010F0B8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180122BC0 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18014C024 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@UEscalat.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18014D910 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801502D4 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18017F978 (--1-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Emplace@U?$pair@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@?$_Tree@V?$_Tmap_traits@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@1@@Z @ 0x1802FB7B0 (--$_Emplace@U-$pair@JU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@.c)
 *     ??$_Emplace@U?$pair@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@PEAX@std@@_N@1@$$QEAU?$pair@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@1@@Z @ 0x1802FBAC8 (--$_Emplace@U-$pair@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@s.c)
 *     ??$_Find_lower_bound@J@?$_Tree@V?$_Tmap_traits@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@@1@AEBJ@Z @ 0x1802FCEBC (--$_Find_lower_bound@J@-$_Tree@V-$_Tmap_traits@JU-$pair@V-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$make_pair@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@YA?AU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAJ@Z @ 0x1802FE180 (--$make_pair@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@YA-AU-$p.c)
 *     ??1?$_Tree@V?$_Tmap_traits@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180300068 (--1-$_Tree@V-$_Tmap_traits@JU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@std@@@std@@@2@AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@2@@Z @ 0x18030C5E4 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::CacheCategoryIds(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  Microsoft::Diagnostics::LifetimeManager *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  _QWORD *v11; // rax
  int v12; // esi
  char **v13; // rax
  int v14; // ebx
  char *v15; // rdx
  char *v16; // rax
  char **v18; // rdx
  char *v19; // rcx
  __int64 v20; // rcx
  char **v21; // rdx
  char *v22; // rcx
  __int64 v23; // rcx
  char *v24; // [rsp+30h] [rbp-178h] BYREF
  __int64 v25; // [rsp+38h] [rbp-170h]
  char *v26; // [rsp+40h] [rbp-168h] BYREF
  __int64 v27; // [rsp+48h] [rbp-160h]
  __int128 v28; // [rsp+50h] [rbp-158h] BYREF
  int v29[2]; // [rsp+60h] [rbp-148h] BYREF
  _QWORD v30[2]; // [rsp+70h] [rbp-138h] BYREF
  __int64 *v31[3]; // [rsp+80h] [rbp-128h] BYREF
  char v32; // [rsp+98h] [rbp-110h]
  std::_Ref_count_base *v33[4]; // [rsp+A0h] [rbp-108h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v35[16]; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE v36[16]; // [rsp+E0h] [rbp-C8h] BYREF
  __int128 v37; // [rsp+F0h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+100h] [rbp-A8h]
  int v39; // [rsp+118h] [rbp-90h]
  _BYTE v40[40]; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v41[32]; // [rsp+148h] [rbp-60h] BYREF
  wilp *v42[6]; // [rsp+168h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v5 = 0;
  LODWORD(v28) = 0;
  if ( !*((_QWORD *)this + 224) )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      *(_QWORD *)&v28 = "CacheCategoryIds";
      *(_QWORD *)v29 = "m_dbPersistConnection != nullptr";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)this,
        (__int64)&unk_1803F54A0,
        a3,
        a4,
        (const wchar_t **)v29,
        (const wchar_t **)&v28);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v7, v6, v8, v9);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( *((_QWORD *)this + 224) )
  {
    std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>(&v26);
    std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>(&v24);
    v11 = std::wstring::operator std::wstring_view((__int64)&qword_180470B18);
    v30[0] = "SELECT * FROM categories;";
    v30[1] = 25LL;
    v28 = *(_OWORD *)v11;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v42, *((_QWORD **)this + 224), (__int64)v30, &v28);
    Microsoft::Diagnostics::SqliteStatement::Bind<>((__int64)v42, v33);
    while ( 1 )
    {
      Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v33, (__int64)v31);
      if ( !v32 )
        break;
      v12 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v31);
      LODWORD(v28) = v12;
      Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v31, (__int64 *)&v34);
      v29[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v31);
      v37 = v34;
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v41, (__int64)&v37);
      std::make_pair<std::wstring const &,long>((__int64)v40, (__int64)v41, v29);
      v13 = (char **)std::_Tree<std::_Tmap_traits<std::pair<std::wstring,long>,long,std::less<std::pair<std::wstring,long>>,std::allocator<std::pair<std::pair<std::wstring,long> const,long>>,0>>::find(
                       &v26,
                       v30,
                       v40);
      if ( *v13 != v26 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB4F,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v31);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v33);
        Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v42);
        std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::~_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>(&v24);
        std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::~_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>(&v26);
        return 2147549183LL;
      }
      ValueTypePair::ValueTypePair((ValueTypePair *)&v37, (const struct ValueTypePair *)v40);
      v39 = v12;
      v14 = v5 | 1;
      std::_Tree<std::_Tmap_traits<std::pair<std::wstring,long>,long,std::less<std::pair<std::wstring,long>>,std::allocator<std::pair<std::pair<std::wstring,long> const,long>>,0>>::_Emplace<std::pair<std::pair<std::wstring,long>,long>>(
        (__int64 *)&v26,
        (__int64)v35,
        (__int64)&v37);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
      std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::_Find_lower_bound<long>(
        (__int64 *)&v24,
        &v37,
        &v28);
      v15 = (char *)v38;
      if ( *(_BYTE *)(v38 + 25) || v12 < *(_DWORD *)(v38 + 32) )
      {
        v16 = v24;
        v15 = v24;
      }
      else
      {
        v16 = v24;
      }
      if ( v15 != v16 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB53,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v31);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v33);
        Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v42);
        std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::~_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>(&v24);
        std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::~_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>(&v26);
        return 2147549183LL;
      }
      LODWORD(v37) = v12;
      ValueTypePair::ValueTypePair((ValueTypePair *)((char *)&v37 + 8), (const struct ValueTypePair *)v40);
      v5 = v14 | 2;
      std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::_Emplace<std::pair<long,std::pair<std::wstring,long>>>(
        (__int64 *)&v24,
        (__int64)v36,
        (__int64)&v37);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)&v37 + 8));
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v31);
    }
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v31);
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1416));
    v18 = (char **)((char *)this + 1672);
    if ( (char **)((char *)this + 1672) != &v26 )
    {
      v19 = *v18;
      *v18 = v26;
      v26 = v19;
      v20 = *((_QWORD *)this + 210);
      *((_QWORD *)this + 210) = v27;
      v27 = v20;
    }
    v21 = (char **)((char *)this + 1688);
    if ( (char **)((char *)this + 1688) != &v24 )
    {
      v22 = *v21;
      *v21 = v24;
      v24 = v22;
      v23 = *((_QWORD *)this + 212);
      *((_QWORD *)this + 212) = v25;
      v25 = v23;
    }
    _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1416));
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v33);
    Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v42);
    std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::~_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>(&v24);
    std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::~_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>(&v26);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB40,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
