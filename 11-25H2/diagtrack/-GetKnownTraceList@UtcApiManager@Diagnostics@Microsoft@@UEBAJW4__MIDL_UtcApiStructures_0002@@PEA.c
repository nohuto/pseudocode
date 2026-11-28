/*
 * XREFs of ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x180248EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800C9680 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800D7368 (-_Tidy@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180184CE0 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DA24 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180235A5C (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator() @ 0x18023AA24 (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_3_--_lambda_1_--operator().c)
 *     ?GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1802A7D44 (-GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _DWORD *a4)
{
  __int64 v9; // rcx
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned __int64 v18; // rax
  void *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  char *v22; // r10
  char *i; // r8
  __int64 v24; // rdx
  __int64 v25; // rdx
  Microsoft::Diagnostics::LifetimeManager *v26; // rcx
  __int64 v27; // r8
  const char *v28; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  const wchar_t *v30; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v31[16]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v32[2]; // [rsp+50h] [rbp-48h] BYREF
  char *v33; // [rsp+60h] [rbp-38h] BYREF
  char *v34; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v36; // [rsp+A0h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v9,
        byte_1803FDB12);
  }
  v36 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v31, a1 + 176, &v36);
    if ( v31[8] )
    {
      if ( a3 && a4 )
      {
        if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180472FE0 + 1, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x886,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
            Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v10) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)&v36, v10);
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v14,
                             v15,
                             v16);
            v32[0] = *((_QWORD *)TraceManager + (unsigned __int8)v36 + 2);
            v32[1] = (char *)TraceManager + 224;
            Microsoft::Diagnostics::TraceSlotSafeWrapper::GetReadOnlyTraceInfo(v32, &v33);
            v18 = (v34 - v33) >> 4;
            if ( v18 <= 0xFFFFFFFF )
            {
              *a4 = v18;
              v19 = operator new[](48LL * (unsigned int)v18, (const struct std::nothrow_t *)&std::nothrow);
              *a3 = v19;
              if ( v19 )
              {
                v21 = 0LL;
                v22 = v34;
                for ( i = v33; i != v22; i += 16 )
                {
                  v24 = 6LL * (unsigned int)v21;
                  *(_QWORD *)(*a3 + 8 * v24 + 16) = *(_QWORD *)(*(_QWORD *)i + 24LL);
                  *(_OWORD *)(*a3 + 8 * v24) = *(_OWORD *)(*(_QWORD *)i + 40LL);
                  *(_QWORD *)(*a3 + 8 * v24 + 32) = *(_QWORD *)(*(_QWORD *)i + 8LL);
                  *(_DWORD *)(*a3 + 8 * v24 + 28) = *(unsigned __int8 *)(*(_QWORD *)i + 1LL);
                  *(_DWORD *)(*a3 + 8 * v24 + 24) = **(unsigned __int8 **)i;
                  v20 = *(unsigned __int8 *)(*(_QWORD *)i + 6LL);
                  *(_DWORD *)(*a3 + 8 * v24 + 40) = v20;
                  v21 = (unsigned int)(v21 + 1);
                }
                if ( (_DWORD)v21 != *a4 )
                {
                  if ( (unsigned int)dword_1804643B0 > 2 )
                  {
                    v36 = (__int64)"GetKnownTraceList";
                    v30 = (const wchar_t *)"currentEntry == *numTraceInfo";
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                      v20,
                      (__int64)&unk_1803F54A0,
                      (__int64)i,
                      v21,
                      &v30,
                      (const wchar_t **)&v36);
                  }
                  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
                  {
                    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v26, v25, v27, v28);
                    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
                  }
                }
                std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(&v33);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
                Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x89D,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(&v33);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
                Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
                result = 2147942414LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x893,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x80070057LL);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(&v33);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
              Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
              result = 2147942487LL;
            }
          }
        }
        else
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x880,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
          Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x87A,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
        Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x874,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
      Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v36) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x8B1,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v11);
    return (unsigned int)v36;
  }
  return result;
}
