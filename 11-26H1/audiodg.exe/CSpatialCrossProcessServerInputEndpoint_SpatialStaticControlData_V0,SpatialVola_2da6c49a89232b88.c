/*
 * XREFs of ?ReleaseInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAXI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?CommitState@PingPongState@@AEAA?AW4State@1@PEBW421@@Z
 *     ?RegisterErrorEvent@CSpatialCrossProcessEndpointTraceLogger@@QEAAXW4SpatialCpErrorEvent@@I@Z
 *     ?RegisterGlitches@CSpatialCrossProcessEndpointTraceLogger@@QEAAXHH@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     McTemplateU0pqxxx_EventWriteTransfer
 */

int __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::ReleaseInputDataPointer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // r14
  __int64 v6; // rbx
  int v7; // edi
  int v8; // ebp
  __int64 v9; // rcx
  char v10; // r8
  __int64 v11; // r9
  const GUID *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  __int64 v16; // r9
  __int64 v17; // rbp
  __int64 v18; // rbx
  __int64 v19; // r9
  __int64 v20; // rax
  const GUID *v22; // [rsp+40h] [rbp-28h] BYREF
  char v23; // [rsp+70h] [rbp+8h] BYREF
  char v24; // [rsp+88h] [rbp+20h] BYREF

  v5 = a2;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(
      a1,
      a2,
      *(_QWORD *)(a1 + 88),
      7,
      a2,
      *(_BYTE *)(*(_QWORD *)(a1 + 88) + 1536LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 88) + 1528LL));
  }
  v6 = *(_QWORD *)(a1 + 88);
  if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 1336) + 1312LL) + 68LL), 0) )
  {
    LOBYTE(a3) = 1;
    v7 = 1;
  }
  else
  {
    LOBYTE(a3) = 0;
    v7 = 0;
  }
  if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 1336) + 1312LL) + 72LL), 0) )
  {
    LOBYTE(a4) = 1;
    v8 = 1;
  }
  else
  {
    LOBYTE(a4) = 0;
    v8 = 0;
  }
  if ( ((_BYTE)a3 || (_BYTE)a4)
    && (unsigned int)dword_1400E5418 > 5
    && tlgKeywordOn((__int64)&dword_1400E5418, 1LL, a3, a4) )
  {
    v24 = v10;
    v12 = (const GUID *)(*(_QWORD *)(v6 + 1336) + 800LL);
    v23 = v11;
    v22 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v9,
      byte_1400D1CA3,
      v12,
      v11,
      (__int64 *)&v22,
      (__int64)&v24,
      (__int64)&v23);
  }
  CSpatialCrossProcessEndpointTraceLogger::RegisterGlitches(
    (CSpatialCrossProcessEndpointTraceLogger *)(*(_QWORD *)(v6 + 1336) + 792LL),
    v7,
    v8);
  v14 = *(_QWORD *)(a1 + 88);
  v15 = 0;
  if ( *(_BYTE *)(v14 + 1536) )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 88LL))(v14, *(unsigned int *)(v14 + 1532));
    *(_BYTE *)(*(_QWORD *)(a1 + 88) + 1536LL) = 0;
    v17 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(v17 + 1528) <= 1u )
    {
      v18 = *(_QWORD *)(v17 + 1336);
      v14 = (unsigned int)PingPongState::CommitState(v18 + 584, &`PingPongState::CommitRead'::`2'::nextState);
      if ( *(_DWORD *)(v18 + 4 * v14 + 584) != 3 )
      {
        goto LABEL_20;
      }
      CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent(*(_QWORD *)(v17 + 1336) + 792LL, 0LL);
      v15 = -2005139387;
    }
    else
    {
      v15 = -2147024809;
    }
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessBaseEndpointRT<class CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_V0,struc"
      "t SpatialVolatileControlData_V0,struct SpatialControlData_V0> >::CommitRead",
      146,
      (unsigned int)v15,
      v16);
LABEL_20:
    if ( v15 < 0 )
    {
      SpatialCPTraceLoggingErrorHelper(
        "CSpatialCrossProcessServerInputEndpointRT<class CSpatialCrossProcessServerInputEndpoint<struct SpatialStaticCont"
        "rolData_V0,struct SpatialVolatileControlData_V0,struct SpatialControlData_V0>,struct CpuAudioEngine_typetraits>:"
        ":ReleaseInputDataPointer",
        169,
        (unsigned int)v15,
        v19);
    }
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 88) + 1540LL) = -2147418113;
  v20 = *(_QWORD *)(a1 + 88);
  *(_BYTE *)(v20 + 1368) = 0;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    LODWORD(v20) = McTemplateU0pqxxx_EventWriteTransfer(v14, v13, *(_QWORD *)(a1 + 88), 8, v5, v15, 0);
  }
  return v20;
}
