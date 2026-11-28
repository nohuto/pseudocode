/*
 * XREFs of ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1802901C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180051FD8 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005231C (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800D3840 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800E08B8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801ED290 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18027AF10 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1_::operator() @ 0x18027FC08 (_Microsoft--Diagnostics--UtcApiManager--IsTraceRunning_--_3_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsTraceRunning(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int *a4)
{
  __int64 v9; // rcx
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  int v18; // esi
  BOOL IsSlotThrottled; // ebx
  const struct _GUID *OwnerScenarioId; // rax
  _BYTE v21[4]; // [rsp+24h] [rbp-64h] BYREF
  __int64 v22[2]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v23[16]; // [rsp+38h] [rbp-50h] BYREF
  struct _GUID v24; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v9,
        byte_18040F642);
  }
  try
  {
    v22[0] = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v23, a1 + 224, v22);
    if ( v23[8] )
    {
      if ( a4 )
      {
        if ( a2 > 2 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7E3,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v23);
          Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1_::operator()();
          result = 2147942487LL;
        }
        else if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180488350 + 1, 0LL, 0LL) )
        {
          LOBYTE(v10) = a2;
          Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v21, v10);
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v14,
                           v15,
                           v16);
          v22[0] = *((_QWORD *)TraceManager + v21[0] + 2);
          v22[1] = (__int64)TraceManager + 272;
          v18 = 0;
          if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v22) )
          {
            IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v22);
            OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                                (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v22,
                                &v24);
            v18 = IsSlotThrottled | 2;
            if ( !InlineIsEqualGUID(OwnerScenarioId, (const struct _GUID *)a3) )
              v18 = IsSlotThrottled;
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v22) == *(_QWORD *)(a3 + 16) )
              v18 |= 4u;
          }
          *a4 = v18;
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v23);
          Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1_::operator()();
          result = 0LL;
        }
        else
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x7E9,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v23);
          Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1_::operator()();
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7DD,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v23);
        Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D7,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v23);
      Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_3_::_lambda_1_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x80B,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
