/*
 * XREFs of ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x1802A77F0
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x1800CC418 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800035EC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180191B98 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180191BBC (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180235A5C (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1802A9B14 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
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
  __int64 v16; // r9
  unsigned int v17; // ebx
  int *v18; // rsi
  _QWORD *v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  char v24; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v25[3]; // [rsp+39h] [rbp-48h] BYREF
  int v26; // [rsp+3Ch] [rbp-45h] BYREF
  char v27[8]; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-39h] BYREF
  __int64 v29; // [rsp+50h] [rbp-31h] BYREF
  char v30[32]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE *v31; // [rsp+78h] [rbp-9h]
  int v32; // [rsp+80h] [rbp-1h]
  int v33; // [rsp+84h] [rbp+3h]
  char *v34; // [rsp+88h] [rbp+7h]
  int v35; // [rsp+90h] [rbp+Fh]
  int v36; // [rsp+94h] [rbp+13h]
  __int64 *v37; // [rsp+98h] [rbp+17h]
  int v38; // [rsp+A0h] [rbp+1Fh]
  int v39; // [rsp+A4h] [rbp+23h]
  unsigned __int64 *v40; // [rsp+A8h] [rbp+27h]
  int v41; // [rsp+B0h] [rbp+2Fh]
  int v42; // [rsp+B4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v4 = a3;
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 68LL) )
  {
    v26 = v4;
    v24 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v6,
      (__int64)&unk_18040617B,
      v7,
      v8,
      (__int64)&v24,
      (__int64)&v26);
  }
  v9 = v4;
  if ( v4 > Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(a1, 0) )
    return 0;
  v26 = 0;
  TotalBufferBudgetCap = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(a1, 0);
  v12 = TotalBufferBudgetCap - Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(a1);
  for ( LOBYTE(v4) = 2;
        (_BYTE)v4;
        LOBYTE(v4) = *Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v27, (unsigned int)(v4 - 1)) )
  {
    if ( a2 == (_BYTE)v4 )
      return 0;
    if ( (unsigned __int8)v4 >= 4u )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3D2,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v13);
    v11 = (unsigned __int8)v4;
    v14 = *((_QWORD *)a1 + (unsigned __int8)v4 + 2);
    v15 = *(_QWORD *)(v14 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v15 )
      v15 = *(_QWORD *)(v14 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v15 && (!*(_BYTE *)(v14 + 61) || (*(_BYTE *)(v14 + 64) & 1) == 0) )
    {
      v12 += *((_QWORD *)a1 + (unsigned __int8)v4 + 33);
      v27[(unsigned __int8)v4 - 4] = 1;
      if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 68LL) )
      {
        v42 = 0;
        v39 = 0;
        v36 = 0;
        v33 = 0;
        v40 = &v28;
        v37 = &v29;
        v34 = &v24;
        v31 = v25;
        v29 = v16;
        v28 = v12;
        v24 = v4;
        v25[0] = a2;
        v41 = 8;
        v38 = 8;
        v35 = 1;
        v32 = 1;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1804643B0,
          byte_1804060E9,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v30);
      }
      if ( v9 <= v12 )
        break;
    }
  }
  v17 = 0;
  v18 = &v26;
  v19 = (_QWORD *)((char *)a1 + 16);
  do
  {
    if ( *(_BYTE *)v18 )
    {
      if ( (unsigned int)dword_1804643B0 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804643B0, 68LL) )
        {
          LODWORD(v28) = v17;
          v25[0] = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            v20,
            (__int64)&unk_18040604A,
            v21,
            v22,
            (__int64)v25,
            (__int64)&v28);
        }
      }
      LOBYTE(v11) = 1;
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*v19, v11);
    }
    ++v17;
    ++v19;
    v18 = (int *)((char *)v18 + 1);
  }
  while ( v17 < 4 );
  return 1;
}
