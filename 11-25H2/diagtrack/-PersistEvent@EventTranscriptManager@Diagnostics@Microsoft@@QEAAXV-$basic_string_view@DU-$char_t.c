/*
 * XREFs of ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x180172908
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800F51F4 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180001E70 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180049518 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B86CC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800B9A04 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800FE6CC (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?_Tidy@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180118A64 (-_Tidy@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defau.c)
 *     ?_Tidy@?$deque@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18011AF14 (-_Tidy@-$deque@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micro.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18011CF9C (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x180173A5C (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4650 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801DC204 (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ??$_Emplace_back_internal@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAX$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802FBEC0 (--$_Emplace_back_internal@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagno.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802FDEEC (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ??$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@6@V56@_K_K_NAEAU_GUID@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@V96@_KAEBVIAsimovEvent@34@$0A@@std@@YA?AV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@0$$QEA_K2$$QEA_NAEAU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@52AEBVIAsimovEvent@Diagnostics@Microsoft@@@Z @ 0x1802FE1B0 (--$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$basic.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
int __fastcall Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(__int64 a1, int a2, _QWORD *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  char *v8; // rcx
  HANDLE Thread; // rax
  int v10; // eax
  struct _Mtx_internal_imp_t *v11; // rcx
  int v12; // eax
  bool v13; // zf
  __int64 (__fastcall *v14)(_QWORD *); // rax
  const struct _GUID *v15; // rax
  bool IsGroupBoundToOsPolicies; // al
  const struct _GUID *v17; // rax
  __int64 (__fastcall *v18)(_QWORD *); // rax
  const struct _GUID *v19; // rax
  bool v20; // al
  const struct _GUID *v21; // rax
  GUID *v22; // rax
  int ResolvedBinaryInfo; // eax
  double v24; // xmm0_8
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  bool v33[16]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v34; // [rsp+70h] [rbp-90h] BYREF
  struct _Mtx_internal_imp_t *v35; // [rsp+80h] [rbp-80h]
  struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *v36; // [rsp+88h] [rbp-78h] BYREF
  __m128i v37; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v38[2]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v39; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-40h] BYREF
  char v41; // [rsp+C8h] [rbp-38h]
  __int64 v42; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v43; // [rsp+D8h] [rbp-28h]
  __int64 v44; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v45; // [rsp+E8h] [rbp-18h]
  char v46; // [rsp+F0h] [rbp-10h] BYREF
  char v47; // [rsp+100h] [rbp+0h] BYREF
  __int64 v48; // [rsp+110h] [rbp+10h]
  __int16 v49; // [rsp+128h] [rbp+28h]
  __int64 v50; // [rsp+130h] [rbp+30h]
  __int16 v51; // [rsp+148h] [rbp+48h]
  _OWORD v52[2]; // [rsp+150h] [rbp+50h] BYREF
  __int128 v53; // [rsp+170h] [rbp+70h] BYREF
  __m128i si128; // [rsp+180h] [rbp+80h]
  _QWORD v55[87]; // [rsp+190h] [rbp+90h] BYREF
  char v56; // [rsp+449h] [rbp+349h]
  __int128 v57[3]; // [rsp+5F8h] [rbp+4F8h] BYREF
  _QWORD v58[87]; // [rsp+630h] [rbp+530h] BYREF
  char v59; // [rsp+8E9h] [rbp+7E9h]
  wil::details::in1diag3 *retaddr; // [rsp+B18h] [rbp+A18h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1416);
  v35 = (struct _Mtx_internal_imp_t *)(a1 + 1416);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1416));
  if ( *(int *)(a1 + 1600) > 3 )
    goto LABEL_56;
  if ( *(_BYTE *)(a1 + 1594) )
  {
    v6 = v35;
LABEL_56:
    v11 = v6;
    return _Mtx_unlock(v11);
  }
  if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 128) || *(_BYTE *)(a1 + 1592) )
  {
    if ( *(_BYTE *)(a1 + 1597) )
    {
      *(_BYTE *)(a1 + 1596) = 0;
      *(_BYTE *)(a1 + 1594) = 1;
      v34.m128i_i64[0] = (__int64)L"EventTranscriptDisabled_0";
      v34.m128i_i64[1] = 25LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v58,
        (__int128 *)v34.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0,
        0);
      v58[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
      v59 |= 0x10u;
      v34 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        v38,
        (unsigned __int64)&v34);
      v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v58);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x110,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v12);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    }
LABEL_24:
    if ( *(_BYTE *)(a1 + 1596) )
    {
      if ( !*(_BYTE *)(a1 + 1593) )
      {
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>::_Tidy(a1 + 1552);
        goto LABEL_19;
      }
      v13 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) == 0;
      v14 = *(__int64 (__fastcall **)(_QWORD *))(*a3 + 128LL);
      if ( v13 )
      {
        v17 = (const struct _GUID *)v14(a3);
        IsGroupBoundToOsPolicies = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v17);
      }
      else
      {
        v15 = (const struct _GUID *)v14(a3);
        IsGroupBoundToOsPolicies = Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v15);
      }
      if ( !IsGroupBoundToOsPolicies && (*((_BYTE *)a3 + 697) & 0x10) != 0 && !a3[7] )
        goto LABEL_19;
      v13 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) == 0;
      v18 = *(__int64 (__fastcall **)(_QWORD *))(*a3 + 128LL);
      if ( v13 )
      {
        v21 = (const struct _GUID *)v18(a3);
        v20 = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v21);
      }
      else
      {
        v19 = (const struct _GUID *)v18(a3);
        v20 = Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v19);
      }
      if ( v20 )
        v22 = (GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*a3 + 128LL))(a3);
      else
        v22 = &GUID_NULL;
      v34 = *(__m128i *)v22;
      v53 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOBYTE(v53) = 0;
      v52[0] = 0LL;
      v52[1] = si128;
      LOBYTE(v52[0]) = 0;
      ResolvedBinaryInfo = Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo(
                             a1,
                             (__int64)a3,
                             (__int64)&v53,
                             (char *)v52);
      if ( ResolvedBinaryInfo < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x13F,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)ResolvedBinaryInfo);
      v24 = _o_round();
      v25 = 0LL;
      if ( v24 >= 9.223372036854776e18 )
      {
        v24 = v24 - 9.223372036854776e18;
        if ( v24 < 9.223372036854776e18 )
          v25 = 0x8000000000000000uLL;
      }
      v38[0] = v25 + (unsigned int)(int)v24;
      v33[0] = (a3[87] & 0x40) != 0;
      v39.m128i_i64[0] = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 96LL))(a3);
      v37.m128i_i64[0] = a3[33];
      v26 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 120LL))(a3);
      std::wstring::operator std::wstring_view(v26 + 16);
      std::wstring::operator std::wstring_view((__int64)(a3 + 38));
      std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem,std::wstring_view,std::string_view &,std::wstring_view,unsigned __int64,unsigned __int64,bool,_GUID &,std::string,std::string,unsigned __int64,Microsoft::Diagnostics::IAsimovEvent const &,0>(
        (unsigned int)&v36,
        (unsigned int)&v47,
        a2,
        (unsigned int)&v46,
        (__int64)&v37,
        (__int64)&v39,
        (__int64)v33,
        (__int64)&v34,
        (__int64)&v53,
        (__int64)v52,
        (__int64)v38,
        (__int64)a3);
      if ( *(_BYTE *)(a1 + 1597) )
      {
        if ( !Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer(
                (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                v36) )
        {
          std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v36);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v52);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v53);
          goto LABEL_19;
        }
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
          a1 + 1512,
          &v36);
      }
      else
      {
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>::_Emplace_back_internal<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
          a1 + 1552,
          &v36);
      }
      if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x100000LL) )
      {
        std::wstring::operator std::wstring_view((__int64)(a3 + 38));
        std::wstring::operator std::wstring_view(v27);
        v42 = v48;
        v43 = 2 * v49;
        v28 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 120LL))(a3);
        std::wstring::operator std::wstring_view(v28 + 16);
        v29 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 120LL))(a3);
        std::wstring::operator std::wstring_view(v29 + 16);
        v44 = v50;
        v45 = 2 * v51;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
          v50,
          (__int64)&unk_18040EE48,
          v30,
          v31,
          &v44,
          &v42);
      }
      std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v36);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v52);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v53);
    }
    else
    {
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>::_Tidy(a1 + 1552);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::_Tidy((_QWORD *)(a1 + 1512));
    }
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(a1 + 120));
    goto LABEL_19;
  }
  *(_DWORD *)(a1 + 1184) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 304);
  *(_DWORD *)(a1 + 1188) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 480);
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 656);
  if ( !v7 )
    v7 = 1;
  *(_DWORD *)(a1 + 1192) = v7;
  if ( *(_BYTE *)(a1 + 1596) )
    goto LABEL_24;
  if ( *(_BYTE *)(a1 + 1597) )
  {
    *(_BYTE *)(a1 + 1596) = 1;
    goto LABEL_24;
  }
  v40 = a1 + 1720;
  v41 = 0;
  if ( std::unique_lock<std::recursive_mutex>::try_lock((__int64)&v40) )
  {
    v8 = *(char **)(a1 + 1752);
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v8, 0) )
        goto LABEL_18;
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)(a1 + 1752),
        0LL);
    }
    if ( !*(_BYTE *)(a1 + 1595) )
    {
      *(_BYTE *)(a1 + 1596) = 1;
      *(_BYTE *)(a1 + 1593) = 1;
      Thread = CreateThread(
                 0LL,
                 0LL,
                 Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProc,
                 (LPVOID)a1,
                 0,
                 0LL);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)(a1 + 1752),
        Thread);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v40);
      v37.m128i_i64[0] = (__int64)L"EventTranscriptEnabled_0";
      v37.m128i_i64[1] = 24LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v55,
        (__int128 *)v37.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0,
        0);
      v55[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
      v56 |= 0x10u;
      v39.m128i_i64[0] = (__int64)L"MaxEventsPerCommit";
      v39.m128i_i64[1] = 18LL;
      v37 = v39;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v55,
        v57,
        &v37,
        (char *)(a1 + 1184));
      v34.m128i_i64[0] = (__int64)L"PeriodicCommitTimeSec";
      v34.m128i_i64[1] = 21LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v55,
        v57,
        &v34,
        (char *)(a1 + 1188));
      v34 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        v38,
        (unsigned __int64)&v34);
      v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v55);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x100,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v10);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v55);
      goto LABEL_24;
    }
  }
LABEL_18:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v40);
LABEL_19:
  v11 = v35;
  return _Mtx_unlock(v11);
}
