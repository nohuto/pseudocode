/*
 * XREFs of ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014544C
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145584 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18014BA80 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180194464 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000ADB8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800DC854 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180146524 (-GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x1802DC2C4 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1802DC3B4 (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(
        Microsoft::Diagnostics::TraceManager *this)
{
  __int64 v1; // rdx
  char *v2; // r14
  __int64 v3; // r8
  unsigned int i; // edi
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 AvailableBufferBudget; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int TraceBufferSizeBytes; // [rsp+78h] [rbp+10h] BYREF
  int v16; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v1 = *(_QWORD *)GUID_NULL.Data4;
  v2 = (char *)this + 16;
  v3 = *(_QWORD *)&GUID_NULL.Data1;
  for ( i = 0; i < 4; ++i )
  {
    v6 = *(_QWORD *)v2;
    v7 = *(_QWORD *)(*(_QWORD *)v2 + 8LL) - v3;
    if ( !v7 )
      v7 = *(_QWORD *)(v6 + 16) - v1;
    if ( v7 && *(_BYTE *)(v6 + 61) && (*(_BYTE *)(v6 + 64) & 1) != 0 )
    {
      AvailableBufferBudget = Microsoft::Diagnostics::TraceManager::GetAvailableBufferBudget(this, 0);
      if ( (unsigned int)dword_1804793B8 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804793B8, 64LL) )
        {
          v17 = AvailableBufferBudget;
          TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes((Microsoft::Diagnostics::TraceSlot *)v6);
          v16 = i;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v9,
            (__int64)&unk_18041A2F6,
            v10,
            v11,
            (__int64)&v16,
            (__int64)&TraceBufferSizeBytes,
            (__int64)&v17);
        }
      }
      if ( Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes((Microsoft::Diagnostics::TraceSlot *)v6) <= AvailableBufferBudget )
      {
        v13 = Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(v12, 1u);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x48B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v13);
        }
        else if ( Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive((Microsoft::Diagnostics::TraceSlot *)v6) )
        {
          return;
        }
      }
      v1 = *(_QWORD *)GUID_NULL.Data4;
      v3 = *(_QWORD *)&GUID_NULL.Data1;
    }
    v2 += 8;
  }
}
