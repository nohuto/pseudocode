/*
 * XREFs of ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18014B8B0
 * Callers:
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1802E0870 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1802E3930 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000B08C (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800C80F0 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1800D0D0C (-SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEB.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014ADB4 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18014BA80 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E09C4 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x1801E62E0 (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::CancelTracingHelper(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // eax
  int v7; // r15d
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE *v11; // rsi
  __int64 **AgentManager; // rax
  int v13; // eax
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v15; // rdx
  int v17; // [rsp+30h] [rbp-78h] BYREF
  __int64 v18; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v19[4]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v20; // [rsp+44h] [rbp-64h]
  GUID v21; // [rsp+54h] [rbp-54h]
  __int64 v22; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int16 v24; // [rsp+BAh] [rbp+12h]

  v24 = WORD1(a2);
  v7 = 0;
  v8 = 0LL;
  if ( BYTE5(a2) != 1 )
  {
    LOBYTE(v4) = *(_BYTE *)(a1 + 61) == 0;
    v8 = v4;
  }
  v9 = a2 >> 16;
  if ( !(_BYTE)v9 || (_BYTE)v8 )
    v7 = Microsoft::Diagnostics::Tracer::CancelTracing(a1 + 368, v9);
  if ( !(_BYTE)v24 && *(_BYTE *)(a1 + 360) == 2 )
    Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys();
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 68LL) )
  {
    v18 = *(_QWORD *)(a1 + 24);
    LOBYTE(v17) = (_BYTE)a2 == 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v10,
      (__int64)&unk_18041AF75,
      v8,
      (__int64)a4,
      (__int64)&v17,
      (__int64)&v18);
  }
  v11 = (_BYTE *)(a1 + 360);
  if ( v7 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 905) )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883E0, 0LL, 0LL) )
      {
        v11 = (_BYTE *)(a1 + 360);
        v19[0] = *(_BYTE *)(a1 + 360);
        v20 = *(_OWORD *)(a1 + 8);
        v21 = GUID_NULL;
        v22 = *(_QWORD *)(a1 + 24);
        AgentManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     v9,
                                     v8,
                                     a4);
        v13 = Microsoft::Diagnostics::AgentManager::SendStopTraceMessageToAgents(
                AgentManager,
                0LL,
                (const struct Microsoft::Diagnostics::TraceIdMessage *)v19);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4A8,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v13);
      }
    }
  }
  if ( !HIBYTE(v24) )
  {
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)(a1 + 8));
    v11 = (_BYTE *)(a1 + 360);
  }
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v9,
                   v8,
                   a4);
  LOBYTE(v15) = *v11;
  Microsoft::Diagnostics::TraceManager::OnTraceStopped(TraceManager, v15, a2);
  return (unsigned int)v7;
}
