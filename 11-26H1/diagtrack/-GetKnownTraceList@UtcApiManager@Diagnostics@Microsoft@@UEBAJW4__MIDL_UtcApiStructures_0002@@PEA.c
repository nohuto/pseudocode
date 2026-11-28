/*
 * XREFs of ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x18028DEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201C2C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18027AF10 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator() @ 0x18027FBCC (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_3_--_lambda_1_--operator().c)
 *     ?GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1802DB70C (-GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@.c)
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
  unsigned __int8 **v22; // r8
  unsigned __int8 **v23; // r10
  __int64 v24; // rdx
  __int64 v25; // rdx
  Microsoft::Diagnostics::LifetimeManager *v26; // rcx
  __int64 v27; // r8
  const char *v28; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  const wchar_t *v30[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v31[16]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v32; // [rsp+58h] [rbp-30h] BYREF
  __int64 v33; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v35; // [rsp+90h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v9,
        byte_18040F5AD);
  }
  v35 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v31, a1 + 224, &v35);
    if ( v31[8] )
    {
      if ( a3 && a4 )
      {
        if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180488350 + 1, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x89A,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
            Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v10) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)&v35, v10);
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v14,
                             v15,
                             v16);
            v30[0] = *((const wchar_t **)TraceManager + (unsigned __int8)v35 + 2);
            v30[1] = (const wchar_t *)((char *)TraceManager + 272);
            Microsoft::Diagnostics::TraceSlotSafeWrapper::GetReadOnlyTraceInfo(v30, &v32);
            v18 = (__int64)(*((_QWORD *)&v32 + 1) - v32) >> 4;
            if ( v18 <= 0xFFFFFFFF )
            {
              *a4 = v18;
              v19 = operator new[](48LL * (unsigned int)v18, (const struct std::nothrow_t *)&std::nothrow);
              *a3 = v19;
              if ( v19 )
              {
                v21 = 0LL;
                v23 = (unsigned __int8 **)*((_QWORD *)&v32 + 1);
                v22 = (unsigned __int8 **)v32;
                if ( (_QWORD)v32 != *((_QWORD *)&v32 + 1) )
                {
                  do
                  {
                    v24 = 6LL * (unsigned int)v21;
                    *(_QWORD *)(*a3 + 8 * v24 + 16) = *((_QWORD *)*v22 + 3);
                    *(_OWORD *)(*a3 + 8 * v24) = *(_OWORD *)(*v22 + 40);
                    *(_QWORD *)(*a3 + 8 * v24 + 32) = *((_QWORD *)*v22 + 1);
                    *(_DWORD *)(*a3 + 8 * v24 + 28) = (*v22)[1];
                    *(_DWORD *)(*a3 + 8 * v24 + 24) = **v22;
                    v20 = (*v22)[6];
                    *(_DWORD *)(*a3 + 8 * v24 + 40) = v20;
                    v21 = (unsigned int)(v21 + 1);
                    v22 += 2;
                  }
                  while ( v22 != v23 );
                  v22 = (unsigned __int8 **)v32;
                }
                if ( (_DWORD)v21 != *a4 )
                {
                  if ( (unsigned int)dword_1804793B8 > 2 )
                  {
                    v35 = (__int64)"GetKnownTraceList";
                    v30[0] = (const wchar_t *)"currentEntry == *numTraceInfo";
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                      v20,
                      byte_18040F4E5,
                      (__int64)v22,
                      v21,
                      v30,
                      (const wchar_t **)&v35);
                  }
                  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
                  {
                    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v26, v25, v27, v28);
                    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
                  }
                  v22 = (unsigned __int8 **)v32;
                }
                if ( v22 )
                {
                  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
                    (__int64)v22,
                    *((__int64 *)&v32 + 1));
                  std::_Deallocate<16>((void *)v32, (struct std::nothrow_t *)((v33 - v32) & 0xFFFFFFFFFFFFFFF0uLL));
                  v32 = 0LL;
                  v33 = 0LL;
                }
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
                Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x8B1,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                if ( (_QWORD)v32 )
                {
                  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
                    v32,
                    *((__int64 *)&v32 + 1));
                  std::_Deallocate<16>((void *)v32, (struct std::nothrow_t *)((v33 - v32) & 0xFFFFFFFFFFFFFFF0uLL));
                  v32 = 0LL;
                  v33 = 0LL;
                }
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
                Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
                result = 2147942414LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x8A7,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x80070057LL);
              if ( (_QWORD)v32 )
              {
                std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
                  v32,
                  *((__int64 *)&v32 + 1));
                std::_Deallocate<16>((void *)v32, (struct std::nothrow_t *)((v33 - v32) & 0xFFFFFFFFFFFFFFF0uLL));
                v32 = 0LL;
                v33 = 0LL;
              }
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
                  (void *)0x894,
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
          (void *)0x88E,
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
        (void *)0x888,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
      Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v35) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x8C5,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v11);
    return (unsigned int)v35;
  }
  return result;
}
