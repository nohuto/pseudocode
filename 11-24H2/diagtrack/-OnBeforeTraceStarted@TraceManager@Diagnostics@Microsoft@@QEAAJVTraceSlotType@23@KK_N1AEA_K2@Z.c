/*
 * XREFs of ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x1800CC438
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDBB8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000A240 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@33@Z @ 0x18000A2DC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@U1@U1@@-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180191CC8 (-GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180191D1C (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x1802A9150 (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x1802A92E8 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x1802A93D0 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        char a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8)
{
  unsigned __int64 v9; // r15
  struct _Mtx_internal_imp_t *v12; // r14
  char v13; // r12
  unsigned int v14; // edi
  unsigned __int64 AvailableBufferBudget; // rax
  __int64 *v17; // r14
  unsigned __int64 TotalBufferBudgetCap; // rax
  __int64 v19; // rdx
  __int64 *v20; // r13
  unsigned int v21; // r10d
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // [rsp+50h] [rbp-30h] BYREF
  int v34; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v35; // [rsp+58h] [rbp-28h] BYREF
  __int64 v36; // [rsp+60h] [rbp-20h] BYREF
  __int64 v37; // [rsp+68h] [rbp-18h] BYREF
  char v38; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v40; // [rsp+C0h] [rbp+40h] BYREF
  char v41; // [rsp+D8h] [rbp+58h] BYREF

  v9 = a3;
  v12 = (struct _Mtx_internal_imp_t *)(a1 + 224);
  v37 = a1 + 224;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 224));
  v38 = 1;
  v13 = a5;
  v14 = 0;
  if ( a4 && !a5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)0x87C52504LL);
    _Mtx_unlock(v12);
    return 2277844228LL;
  }
  AvailableBufferBudget = Microsoft::Diagnostics::TraceManager::GetAvailableBufferBudget(
                            (Microsoft::Diagnostics::TraceManager *)a1,
                            a4);
  v17 = (__int64 *)a8;
  *a8 = AvailableBufferBudget;
  TotalBufferBudgetCap = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(
                           (Microsoft::Diagnostics::TraceManager *)a1,
                           a4);
  v20 = (__int64 *)a7;
  *a7 = TotalBufferBudgetCap;
  v21 = dword_180466348;
  if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 84LL) )
  {
    v41 = a6;
    LOBYTE(v40) = v13;
    v34 = v9;
    v35 = *v17;
    v36 = v24;
    LOBYTE(v33) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v22,
      (__int64)&unk_180408677,
      v23,
      v24,
      (__int64)&v33,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v40,
      (__int64)&v41);
    v21 = dword_180466348;
  }
  if ( !a6 && *v20 )
  {
    if ( v9 > *v20 )
    {
      if ( v21 > 3 )
      {
        if ( (unsigned __int8)tlgKeywordOn(&dword_180466348, 84LL) )
        {
          v40 = v9;
          v36 = *v17;
          v35 = v27;
          v41 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            v25,
            (__int64)&unk_18040871E,
            v26,
            v27,
            (__int64)&v41,
            (__int64)&v35,
            (__int64)&v36,
            (__int64)&v40);
        }
      }
      v28 = 414LL;
LABEL_23:
      v14 = -2017128409;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)v14);
      goto LABEL_27;
    }
    LOBYTE(v19) = a2;
    v29 = a1;
    if ( v13 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(a1, v19) )
      {
        v14 = -2017128403;
        v28 = 439LL;
        goto LABEL_26;
      }
    }
    else
    {
      if ( v9 > *v17 )
      {
        if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(
                                 a1,
                                 v19,
                                 (unsigned int)v9) )
        {
          if ( (unsigned int)dword_180466348 > 3 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 84LL) )
          {
            v40 = v9;
            v36 = *v17;
            v35 = *v20;
            v41 = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              v30,
              (__int64)&unk_1804087B4,
              v31,
              v32,
              (__int64)&v41,
              (__int64)&v35,
              (__int64)&v36,
              (__int64)&v40);
          }
          v28 = 465LL;
          goto LABEL_23;
        }
        LOBYTE(v19) = a2;
        v29 = a1;
      }
      Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(v29, v19);
    }
  }
LABEL_27:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v37);
  return v14;
}
