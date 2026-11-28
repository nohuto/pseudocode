/*
 * XREFs of ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x1801474EC
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000ABCC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@33@Z @ 0x18000AC68 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@U1@U1@@-$.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x180144E44 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 *     ?GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180146524 (-GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180146578 (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x1802DB290 (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x1802DB428 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
        Microsoft::Diagnostics::TraceManager *a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        char a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8)
{
  unsigned __int64 v9; // r14
  char v12; // r15
  unsigned int v13; // edi
  unsigned int v14; // ebx
  __int64 v15; // rdx
  unsigned __int64 AvailableBufferBudget; // rax
  __int64 *v18; // r12
  unsigned __int64 TotalBufferBudgetCap; // rax
  __int64 v20; // rdx
  __int64 *v21; // r13
  unsigned int v22; // r10d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // [rsp+50h] [rbp-30h] BYREF
  int v34; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v35; // [rsp+58h] [rbp-28h] BYREF
  __int64 v36; // [rsp+60h] [rbp-20h] BYREF
  _Mtx_t v37; // [rsp+68h] [rbp-18h] BYREF
  char v38; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v40; // [rsp+C0h] [rbp+40h] BYREF
  int v41; // [rsp+D8h] [rbp+58h] BYREF

  v9 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v37, (__int64)a1 + 272);
  v12 = a5;
  v13 = 0;
  if ( !a4 || a5 )
  {
    AvailableBufferBudget = Microsoft::Diagnostics::TraceManager::GetAvailableBufferBudget(a1);
    v18 = (__int64 *)a8;
    *a8 = AvailableBufferBudget;
    TotalBufferBudgetCap = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(a1, a4);
    v21 = (__int64 *)a7;
    *a7 = TotalBufferBudgetCap;
    v22 = dword_1804793B8;
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 84LL) )
    {
      LOBYTE(v41) = a6;
      LOBYTE(v40) = v12;
      v34 = v9;
      v35 = *v18;
      v36 = v25;
      LOBYTE(v33) = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v23,
        (__int64)&unk_18041A95F,
        v24,
        v25,
        (__int64)&v33,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v40,
        (__int64)&v41);
      v22 = dword_1804793B8;
    }
    if ( !a6 && *v21 )
    {
      if ( v9 > *v21 )
      {
        if ( v22 > 3 && tlgKeywordOn((__int64)&dword_1804793B8, 84LL) )
        {
          v40 = v9;
          v36 = *v18;
          v35 = v28;
          LOBYTE(v41) = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            v26,
            (__int64)&unk_18041A7AF,
            v27,
            v28,
            (__int64)&v41,
            (__int64)&v35,
            (__int64)&v36,
            (__int64)&v40);
        }
        v14 = -2017128409;
        v15 = 414LL;
        goto LABEL_4;
      }
      LOBYTE(v20) = a2;
      if ( v12 )
      {
        if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(a1, v20) )
        {
          v13 = -2017128403;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B7,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)0x87C5102DLL);
        }
      }
      else
      {
        if ( v9 <= *v18 )
        {
          Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(a1, v20);
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v37);
          return 0LL;
        }
        if ( Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(a1, a2, v9) )
        {
          LOBYTE(v29) = a2;
          Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(a1, v29);
        }
        else
        {
          if ( (unsigned int)dword_1804793B8 > 3 && tlgKeywordOn((__int64)&dword_1804793B8, 84LL) )
          {
            v40 = v9;
            v36 = *v18;
            v35 = *v21;
            LOBYTE(v41) = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              v30,
              (__int64)&unk_18041A845,
              v31,
              v32,
              (__int64)&v41,
              (__int64)&v35,
              (__int64)&v36,
              (__int64)&v40);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D1,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)0x87C51027LL);
          v13 = -2017128409;
        }
      }
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v37);
    return v13;
  }
  v14 = -2017123068;
  v15 = 367LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
    (const char *)v14);
  if ( v38 )
    _Mtx_unlock(v37);
  return v14;
}
