/*
 * XREFs of ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x180144E44
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x1801474EC (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003AF4 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x18000AB30 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180146554 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180146578 (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18027AF10 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1802DC7A4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(
        Microsoft::Diagnostics::TraceManager *a1,
        char a2,
        unsigned int a3)
{
  unsigned __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // r15
  unsigned __int64 TotalBufferBudgetCap; // rsi
  __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  const char *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // ebx
  int *v20; // rsi
  _QWORD *v21; // r14
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  char v26[4]; // [rsp+40h] [rbp-20h] BYREF
  int v27; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-18h] BYREF
  __int64 v29; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v31; // [rsp+A0h] [rbp+40h] BYREF
  int v32; // [rsp+A8h] [rbp+48h] BYREF

  v4 = a3;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 68LL) )
  {
    v32 = v4;
    v31 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v6,
      (__int64)&unk_18041A568,
      v7,
      v8,
      (__int64)&v31,
      (__int64)&v32);
  }
  v9 = v4;
  if ( v4 > Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(a1, 0) )
    return 0;
  v27 = 0;
  TotalBufferBudgetCap = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(a1, 0);
  v12 = TotalBufferBudgetCap - Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(a1);
  for ( LOBYTE(v4) = 2;
        (_BYTE)v4;
        LOBYTE(v4) = *(_BYTE *)Microsoft::Diagnostics::TraceSlotType::_from_integral(v26, (unsigned int)(v4 - 1)) )
  {
    if ( a2 == (_BYTE)v4 )
      return 0;
    if ( (unsigned __int8)v4 >= 4u )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3D2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v13);
    v11 = (unsigned __int8)v4;
    v14 = *((_QWORD *)a1 + (unsigned __int8)v4 + 2);
    v15 = *(_QWORD *)(v14 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v15 )
      v15 = *(_QWORD *)(v14 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v15 && (!*(_BYTE *)(v14 + 61) || (*(_BYTE *)(v14 + 64) & 1) == 0) )
    {
      v12 += *((_QWORD *)a1 + (unsigned __int8)v4 + 45);
      *((_BYTE *)&v27 + (unsigned __int8)v4) = 1;
      if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 68LL) )
      {
        v28 = v12;
        v29 = v18;
        v31 = v4;
        LOBYTE(v32) = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v16,
          (__int64)&unk_18041A477,
          v17,
          v18,
          (__int64)&v32,
          (__int64)&v31,
          (__int64)&v29,
          (__int64)&v28);
      }
      if ( v9 <= v12 )
        break;
    }
  }
  v19 = 0;
  v20 = &v27;
  v21 = (_QWORD *)((char *)a1 + 16);
  do
  {
    if ( *(_BYTE *)v20 )
    {
      if ( (unsigned int)dword_1804793B8 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804793B8, 68LL) )
        {
          v32 = v19;
          v31 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            v22,
            (__int64)&unk_18041A363,
            v23,
            v24,
            (__int64)&v31,
            (__int64)&v32);
        }
      }
      LOBYTE(v11) = 1;
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*v21, v11);
    }
    ++v19;
    ++v21;
    v20 = (int *)((char *)v20 + 1);
  }
  while ( v19 < 4 );
  return 1;
}
