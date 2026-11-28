/*
 * XREFs of ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x18028C4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180051FD8 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18027AF10 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_3_::_lambda_1_::operator() @ 0x18027FB54 (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceInfo_--_3_--_lambda_1_--operator().c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802DB640 (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v7; // rcx
  __int64 v8; // rdx
  const char *v9; // r9
  __int64 result; // rax
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned __int8 *v16; // rsi
  _BYTE v17[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int8 *v19; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v20; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v22; // [rsp+70h] [rbp+8h] BYREF
  char v23; // [rsp+89h] [rbp+21h]

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v7,
        byte_18040F54F);
  }
  v23 = 1;
  v22 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v17, a1 + 224, &v22);
    if ( v17[8] )
    {
      if ( a3 )
      {
        if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180488350 + 1, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8FA,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
            if ( v23 )
            {
              v23 = 0;
              Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_3_::_lambda_1_::operator()();
            }
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v8) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)&v22, v8);
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v12,
                             v13,
                             v14);
            v18[0] = *((_QWORD *)TraceManager + (unsigned __int8)v22 + 2);
            v18[1] = (char *)TraceManager + 272;
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18) )
            {
              Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo(v18, &v19);
              v16 = v19;
              if ( !memcmp_0(v19 + 40, &GUID_NULL, 0x10uLL) )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x90A,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x87C5100DLL);
                if ( v20 )
                  std::_Ref_count_base::_Decref(v20);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
                if ( v23 )
                {
                  v23 = 0;
                  Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_3_::_lambda_1_::operator()();
                }
                result = 2277838861LL;
              }
              else
              {
                *(_QWORD *)(a3 + 16) = *((_QWORD *)v16 + 3);
                *(_OWORD *)a3 = *(_OWORD *)(v16 + 40);
                *(_QWORD *)(a3 + 32) = *((_QWORD *)v16 + 1);
                *(_DWORD *)(a3 + 28) = v16[1];
                *(_DWORD *)(a3 + 24) = *v16;
                *(_DWORD *)(a3 + 40) = v16[6];
                if ( v20 )
                  std::_Ref_count_base::_Decref(v20);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
                if ( v23 )
                {
                  v23 = 0;
                  Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_3_::_lambda_1_::operator()();
                }
                result = 0LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x903,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
              if ( v23 )
              {
                v23 = 0;
                Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_3_::_lambda_1_::operator()();
              }
              result = 2277838861LL;
            }
          }
        }
        else
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x8F4,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
          if ( v23 )
          {
            v23 = 0;
            Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_3_::_lambda_1_::operator()();
          }
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8EE,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
        if ( v23 )
        {
          v23 = 0;
          Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_3_::_lambda_1_::operator()();
        }
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E8,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
      if ( v23 )
      {
        v23 = 0;
        Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_3_::_lambda_1_::operator()();
      }
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x917,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v9);
    return (unsigned int)v22;
  }
  return result;
}
