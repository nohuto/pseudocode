/*
 * XREFs of ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x180248A10
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18006A198 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800C96A0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3F8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180184E40 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180236D9C (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator() @ 0x18023BD64 (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_3_--_lambda_1_--operator().c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802A97C0 (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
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
  unsigned __int8 *v16; // rcx
  __int64 v17; // rax
  _BYTE v18[16]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int8 *v20; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v23; // [rsp+80h] [rbp+8h] BYREF
  char v24; // [rsp+99h] [rbp+21h]

  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v7,
        byte_1803FFC8A);
  }
  v24 = 1;
  v23 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v18, a1 + 176, &v23);
    if ( v18[8] )
    {
      if ( a3 )
      {
        if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180475040 + 1, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8FB,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
            if ( v24 )
            {
              v24 = 0;
              Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
            }
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v8) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)&v23, v8);
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v12,
                             v13,
                             v14);
            v19[0] = *((_QWORD *)TraceManager + (unsigned __int8)v23 + 2);
            v19[1] = (char *)TraceManager + 224;
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v19) )
            {
              Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo(v19, &v20);
              v16 = v20;
              v17 = *((_QWORD *)v20 + 5) - *(_QWORD *)&GUID_NULL.Data1;
              if ( !v17 )
                v17 = *((_QWORD *)v20 + 6) - *(_QWORD *)GUID_NULL.Data4;
              if ( v17 )
              {
                *(_QWORD *)(a3 + 16) = *((_QWORD *)v20 + 3);
                *(_OWORD *)a3 = *(_OWORD *)(v16 + 40);
                *(_QWORD *)(a3 + 32) = *((_QWORD *)v16 + 1);
                *(_DWORD *)(a3 + 28) = v16[1];
                *(_DWORD *)(a3 + 24) = *v16;
                *(_DWORD *)(a3 + 40) = v16[6];
                if ( v21 )
                  std::_Ref_count_base::_Decref(v21);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
                if ( v24 )
                {
                  v24 = 0;
                  Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
                }
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x90B,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x87C5100DLL);
                if ( v21 )
                  std::_Ref_count_base::_Decref(v21);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
                if ( v24 )
                {
                  v24 = 0;
                  Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
                }
                result = 2277838861LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x904,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
              if ( v24 )
              {
                v24 = 0;
                Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
              }
              result = 2277838861LL;
            }
          }
        }
        else
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x8F5,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
          if ( v24 )
          {
            v24 = 0;
            Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
          }
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8EF,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
        if ( v24 )
        {
          v24 = 0;
          Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
        }
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E9,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
      if ( v24 )
      {
        v24 = 0;
        Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_3_::_lambda_1_::operator()();
      }
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x918,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v9);
    return (unsigned int)v23;
  }
  return result;
}
