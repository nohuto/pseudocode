/*
 * XREFs of ?GetInputDataPointer@?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?ConvertHostPerfCounterToPerfCounter@@YAJPEA_K@Z
 *     ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 *     ?PeekNextTimestampMessage@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAA_NPEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@PEA_N@Z
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pq_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 */

char __fastcall CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetInputDataPointer(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r15
  int v7; // r12d
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  const char *v13; // r8
  unsigned int v14; // edx
  __int64 v15; // r14
  char v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  v3 = (_QWORD *)(a1 - 472);
  v18 = 0LL;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(a1, a2, a1 - 472, 13, *(_DWORD *)(a2 + 8), *(_DWORD *)(a2 + 12), 0);
  }
  v7 = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 16) = 2;
  if ( a3 )
  {
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 32) = 0LL;
  }
  v8 = *(unsigned int *)(*(_QWORD *)(a1 - 384) + 164LL);
  if ( (v8 & 0xFFFFFFF8) != 0 )
  {
    v9 = *(_QWORD *)(a1 - 384);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v8, a2, *(_QWORD *)(a1 - 384));
    }
    AudCPTraceLoggingErrorHelper("VolatileControlData_V0::IsValidFlags", 0x62u, 2147500037LL);
    _InterlockedAnd((volatile signed __int32 *)(v9 + 164), 0xFFFFFFFE);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v10, a2, (__int64)v3);
    }
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 - 384) + 164LL), 0xFFFFFFFE);
    goto LABEL_11;
  }
  if ( !v7 )
  {
LABEL_11:
    _InterlockedExchange((volatile __int32 *)(a1 - 296), 1);
    v11 = *(_QWORD *)(a1 - 344);
    *(_QWORD *)a2 = v11;
    *(_DWORD *)(a2 + 12) = 2;
    goto LABEL_12;
  }
  v17 = 0;
  if ( !CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::PeekNextTimestampMessage(
          v3,
          &v18,
          &v17) )
  {
    if ( (byte_1400E5EC1 & 1) != 0 )
    {
      McTemplateU0pq_EventWriteTransfer(v12, &EVT_GLITCH_CP_CLIENT_INPUT_NO_MESSAGES, (__int64)v3);
    }
    v13 = "CpGlitchEvent::CLIENT_INPUT_NO_MESSAGES";
    v14 = 1;
LABEL_20:
    CCrossProcessEndpointTraceLogger::Glitch(a1 - 256, v14, (const unsigned __int16 *)v13);
    goto LABEL_11;
  }
  v15 = v18;
  if ( *(_DWORD *)(v18 + 56) != v7 )
  {
    if ( (byte_1400E5EC1 & 1) != 0 )
    {
      McTemplateU0pq_EventWriteTransfer(v12, &EVT_GLITCH_CP_CLIENT_INPUT_SIZE_MISMATCH, (__int64)v3);
    }
    v13 = "CpGlitchEvent::CLIENT_INPUT_SIZE_MISMATCH";
    v14 = 2;
    goto LABEL_20;
  }
  if ( a3 )
  {
    *(_OWORD *)a3 = *(_OWORD *)(v18 + 16);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v15 + 32);
    *(_QWORD *)(a3 + 32) = *(_QWORD *)(v15 + 48);
    if ( *(_BYTE *)(a1 - 56) )
    {
      if ( (unsigned int)ConvertHostPerfCounterToPerfCounter((unsigned __int64 *)(a3 + 24)) )
      {
        *(_BYTE *)(a1 - 56) = 0;
      }
    }
  }
  if ( *(_DWORD *)(v15 + 8) == 2 )
  {
    *(_DWORD *)(a1 + 16) = v17 != 0 ? 4 : 0;
    goto LABEL_11;
  }
  *(_DWORD *)(a2 + 12) = 1;
  *(_QWORD *)a2 = *(_QWORD *)(a1 - 392) + *(unsigned int *)(v15 + 4);
  LOBYTE(v11) = -v17;
  *(_DWORD *)(a1 + 16) = v17 != 0 ? 4 : 0;
LABEL_12:
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    LOBYTE(v11) = McTemplateU0pqxxx_EventWriteTransfer(
                    *(unsigned int *)(a2 + 8),
                    a2,
                    (__int64)v3,
                    14,
                    *(_DWORD *)(a2 + 8),
                    0,
                    *(_DWORD *)(a2 + 12));
  }
  return v11;
}
