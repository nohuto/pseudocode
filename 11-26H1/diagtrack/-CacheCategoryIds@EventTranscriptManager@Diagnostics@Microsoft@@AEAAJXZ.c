/*
 * XREFs of ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18031FC68
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801ABDF4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x180321BE0 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 * Callees:
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x18002DF54 (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010BE88 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180116B84 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18015F488 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180162F84 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1801878D4 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@UEscalat.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18019315C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801F4F30 (--1-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Emplace@U?$pair@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@?$_Tree@V?$_Tmap_traits@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@1@@Z @ 0x18031BDAC (--$_Emplace@U-$pair@JU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@.c)
 *     ??$_Emplace@U?$pair@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@PEAX@std@@_N@1@$$QEAU?$pair@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@1@@Z @ 0x18031C0F4 (--$_Emplace@U-$pair@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@s.c)
 *     ??$_Find_lower_bound@J@?$_Tree@V?$_Tmap_traits@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@@1@AEBJ@Z @ 0x18031D1B8 (--$_Find_lower_bound@J@-$_Tree@V-$_Tmap_traits@JU-$pair@V-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$make_pair@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@YA?AU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAJ@Z @ 0x18031E318 (--$make_pair@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@YA-AU-$p.c)
 *     ??1?$_Tree@V?$_Tmap_traits@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18031EFD8 (--1-$_Tree@V-$_Tmap_traits@JU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@std@@@std@@@2@AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@2@@Z @ 0x18032A930 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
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
  int v11; // esi
  void **v12; // rax
  int v13; // ebx
  void *v14; // rdx
  void *v15; // rax
  void **v17; // rdx
  void *v18; // rcx
  __int64 v19; // rcx
  void **v20; // rdx
  void *v21; // rcx
  __int64 v22; // rcx
  void *v23; // [rsp+30h] [rbp-178h] BYREF
  __int64 v24; // [rsp+38h] [rbp-170h]
  void *v25; // [rsp+40h] [rbp-168h] BYREF
  __int64 v26; // [rsp+48h] [rbp-160h]
  __int128 v27; // [rsp+50h] [rbp-158h] BYREF
  int v28[2]; // [rsp+60h] [rbp-148h] BYREF
  __int64 *v29[3]; // [rsp+68h] [rbp-140h] BYREF
  char v30; // [rsp+80h] [rbp-128h]
  _QWORD v31[2]; // [rsp+90h] [rbp-118h] BYREF
  _QWORD v32[4]; // [rsp+A0h] [rbp-108h] BYREF
  __int128 v33; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v34[16]; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE v35[16]; // [rsp+E0h] [rbp-C8h] BYREF
  __int128 v36; // [rsp+F0h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+100h] [rbp-A8h]
  int v38; // [rsp+118h] [rbp-90h]
  _BYTE v39[40]; // [rsp+120h] [rbp-88h] BYREF
  _QWORD v40[4]; // [rsp+148h] [rbp-60h] BYREF
  _BYTE v41[48]; // [rsp+168h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v5 = 0;
  LODWORD(v27) = 0;
  if ( !*((_QWORD *)this + 284) )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      *(_QWORD *)&v27 = "CacheCategoryIds";
      *(_QWORD *)v28 = "m_dbPersistConnection != nullptr";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)this,
        byte_1804240E5,
        a3,
        a4,
        (const wchar_t **)v28,
        (const wchar_t **)&v27);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v7, v6, v8, v9);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( *((_QWORD *)this + 284) )
  {
    std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>((__int64 *)&v25);
    std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>((__int64 *)&v23);
    v27 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180488658, &v36);
    v31[0] = "SELECT * FROM categories;";
    v31[1] = 25LL;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v41, *((_QWORD **)this + 284), (__int64)v31, &v27);
    Microsoft::Diagnostics::SqliteStatement::Bind<>((__int64)v41, (Microsoft::Diagnostics::SqliteBoundStatement *)v32);
    while ( 1 )
    {
      Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v32, (__int64)v29);
      if ( !v30 )
        break;
      v11 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v29);
      LODWORD(v27) = v11;
      Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v29, (__int64 *)&v33);
      v28[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v29);
      v36 = v33;
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v40, (__int64)&v36);
      std::make_pair<std::wstring const &,long>((__int64)v39, v40, v28);
      v12 = (void **)std::_Tree<std::_Tmap_traits<std::pair<std::wstring,long>,long,std::less<std::pair<std::wstring,long>>,std::allocator<std::pair<std::pair<std::wstring,long> const,long>>,0>>::find(
                       &v25,
                       v31,
                       v39);
      if ( *v12 != v25 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB4C,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)v39);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v32);
        Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v41);
        std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::~_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>(&v23);
        std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::~_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>(&v25);
        return 2147549183LL;
      }
      ValueTypePair::ValueTypePair((ValueTypePair *)&v36, (const struct ValueTypePair *)v39);
      v38 = v11;
      v13 = v5 | 1;
      std::_Tree<std::_Tmap_traits<std::pair<std::wstring,long>,long,std::less<std::pair<std::wstring,long>>,std::allocator<std::pair<std::pair<std::wstring,long> const,long>>,0>>::_Emplace<std::pair<std::pair<std::wstring,long>,long>>(
        (__int64 *)&v25,
        (__int64)v34,
        (__int64)&v36);
      std::wstring::_Tidy_deallocate((__int64)&v36);
      std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::_Find_lower_bound<long>(
        (__int64 *)&v23,
        &v36,
        &v27);
      v14 = (void *)v37;
      if ( *(_BYTE *)(v37 + 25) || v11 < *(_DWORD *)(v37 + 32) )
      {
        v15 = v23;
        v14 = v23;
      }
      else
      {
        v15 = v23;
      }
      if ( v14 != v15 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB50,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)v39);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v32);
        Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v41);
        std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::~_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>(&v23);
        std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::~_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>(&v25);
        return 2147549183LL;
      }
      LODWORD(v36) = v11;
      ValueTypePair::ValueTypePair((ValueTypePair *)((char *)&v36 + 8), (const struct ValueTypePair *)v39);
      v5 = v13 | 2;
      std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::_Emplace<std::pair<long,std::pair<std::wstring,long>>>(
        (__int64 *)&v23,
        (__int64)v35,
        &v36);
      std::wstring::_Tidy_deallocate((__int64)&v36 + 8);
      std::wstring::_Tidy_deallocate((__int64)v39);
      std::wstring::_Tidy_deallocate((__int64)v40);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
    }
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
    v17 = (void **)((char *)this + 2056);
    if ( (void **)((char *)this + 2056) != &v25 )
    {
      v18 = *v17;
      *v17 = v25;
      v25 = v18;
      v19 = *((_QWORD *)this + 258);
      *((_QWORD *)this + 258) = v26;
      v26 = v19;
    }
    v20 = (void **)((char *)this + 2072);
    if ( (void **)((char *)this + 2072) != &v23 )
    {
      v21 = *v20;
      *v20 = v23;
      v23 = v21;
      v22 = *((_QWORD *)this + 260);
      *((_QWORD *)this + 260) = v24;
      v24 = v22;
    }
    _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v32);
    Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v41);
    std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::~_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>(&v23);
    std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::~_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>(&v25);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3D,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
