/*
 * XREFs of ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x18028BCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2464 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x180114548 (--$_Emplace_reallocate@AEAU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GU.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x18015D95C (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@UScen.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18015D988 (--1-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201C2C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_3_::_lambda_1_::operator() @ 0x18027FADC (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_3_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagDIAGTRACK_SCENARIO_INFORMATION **a2,
        unsigned int *a3)
{
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  const char *v11; // r9
  __int64 result; // rax
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 *v14; // rdi
  __int64 *v15; // rbx
  __int128 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // edx
  _OWORD *i; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int128 *v26; // r8
  const wchar_t *v27; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v28[16]; // [rsp+38h] [rbp-80h] BYREF
  __int128 v29; // [rsp+48h] [rbp-70h] BYREF
  __int128 *v30; // [rsp+58h] [rbp-60h]
  __int64 v31; // [rsp+60h] [rbp-58h] BYREF
  __int64 *v32; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v34; // [rsp+D8h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v7,
        byte_18040F7EF);
  }
  v34 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v28,
      (__int64)this + 224,
      &v34);
    if ( v28[8] )
    {
      if ( a2 && a3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
        {
          ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v8,
                              v9,
                              v10);
          Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap((__int64)ScenarioManager, (__int64)&v31);
          v29 = 0LL;
          v30 = 0LL;
          v14 = v32;
          v15 = (__int64 *)*v32;
          v16 = (__int128 *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
          while ( v15 != v14 )
          {
            v26 = (__int128 *)(v15 + 2);
            if ( !*((_BYTE *)v15 + 32) )
            {
              if ( v16 == v30 )
              {
                std::vector<_GUID>::_Emplace_reallocate<_GUID &>((void **)&v29, (__int64)v16, v26);
                v16 = (__int128 *)*((_QWORD *)&v29 + 1);
              }
              else
              {
                *v16 = *v26;
                v16 = (__int128 *)(*((_QWORD *)&v29 + 1) + 16LL);
                *((_QWORD *)&v29 + 1) += 16LL;
              }
            }
            v15 = (__int64 *)*v15;
          }
          v17 = (unsigned int)((__int64)((__int64)v16 - v29) >> 4);
          *a3 = v17;
          *a2 = (struct tagDIAGTRACK_SCENARIO_INFORMATION *)operator new[](
                                                              16 * v17,
                                                              (const struct std::nothrow_t *)&std::nothrow);
          v19 = 0;
          v21 = *((_QWORD *)&v29 + 1);
          for ( i = (_OWORD *)v29; i != (_OWORD *)v21; ++i )
          {
            v18 = 2LL * v19;
            *((_OWORD *)*a2 + v19++) = *i;
          }
          if ( *a3 != v19 )
          {
            if ( (unsigned int)dword_1804793B8 > 2 )
            {
              v34 = (__int64)"GetActiveScenarioList";
              v27 = (const wchar_t *)"*numScenarioInfo == currentEntry";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v18,
                byte_18040F72F,
                (__int64)i,
                v21,
                &v27,
                (const wchar_t **)&v34);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v22,
                                  v23,
                                  v24);
              Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
            }
          }
          std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)&v29);
          std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>(&v31);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v28);
          Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_3_::_lambda_1_::operator()();
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x72E,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070015LL);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v28);
          Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_3_::_lambda_1_::operator()();
          result = 2147942421LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x72B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v28);
        Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_3_::_lambda_1_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x728,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v28);
      Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_3_::_lambda_1_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x750,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
