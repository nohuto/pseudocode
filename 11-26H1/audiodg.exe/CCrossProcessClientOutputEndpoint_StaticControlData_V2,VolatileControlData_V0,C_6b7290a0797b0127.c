/*
 * XREFs of ?GetOutputDataPointer@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA_KIPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqqqq_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     McTemplateU0pxxq_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetOutputDataPointer(
        __int64 a1,
        int a2)
{
  __int64 v2; // r9
  __int64 v3; // r15
  unsigned int v5; // r14d
  signed __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rcx
  signed __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdi
  __int64 v14; // rdi
  unsigned int v16; // edi
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // [rsp+28h] [rbp-50h]

  v2 = *(_QWORD *)(a1 - 384);
  v3 = a1 - 472;
  v5 = 0;
  *(_DWORD *)(a1 + 20) = a2;
  *(_DWORD *)(a1 + 16) = 2;
  v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 16), 0LL, 0LL);
  v8 = *(_QWORD *)(a1 - 384);
  v9 = v7;
  v10 = 0LL;
  v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), 0LL, 0LL);
  v12 = v11;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(0LL, v8, v3, 17, a2, v9, v11);
  }
  if ( v9 < 0 || v12 < 0 )
  {
    v13 = *(_QWORD *)(a1 - 384);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v10, v8, v3);
    }
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessBaseEndpointRT<struct VolatileControlData_V0>::IsValidOffset",
      0x5Au,
      2147500037LL);
    _InterlockedAnd((volatile signed __int32 *)(v13 + 164), 0xFFFFFFFE);
    goto LABEL_7;
  }
  if ( !a2 )
  {
LABEL_7:
    v14 = *(_QWORD *)(a1 - 344);
    goto LABEL_8;
  }
  v16 = *(_DWORD *)(a1 - 368) * a2;
  if ( v9 >= v12 )
  {
    v5 = v12 + *(_DWORD *)(a1 - 304) - v9;
  }
  else
  {
    if ( (byte_1400E5EC1 & 1) != 0 )
    {
      LODWORD(v20) = *(_DWORD *)(a1 - 368) * a2;
      McTemplateU0pxxq_EventWriteTransfer(v10, v8, v3, v9, v12, v20);
    }
    CCrossProcessEndpointTraceLogger::Glitch(
      a1 - 256,
      3u,
      (const unsigned __int16 *)"CpGlitchEvent::CLIENT_OUTPUT_SERVER_OVERREAD");
    v5 = *(_DWORD *)(a1 - 304);
  }
  v17 = *(_QWORD *)(a1 - 376);
  v18 = *(unsigned int *)(v17 + 160);
  v19 = v9 % *(unsigned int *)(a1 - 304) + v18;
  if ( v5 < v16 )
  {
    if ( (byte_1400E5EC1 & 1) != 0 )
    {
      McTemplateU0pqqqq_EventWriteTransfer(
        v18,
        &EVT_GLITCH_CP_CLIENT_OUTPUT_READ_POINTER_OVERWRITE,
        v3,
        v19,
        v18 + v12 % *(unsigned int *)(a1 - 304),
        v16,
        *(_DWORD *)(v17 + 164));
    }
    CCrossProcessEndpointTraceLogger::Glitch(
      a1 - 256,
      4u,
      (const unsigned __int16 *)"CpGlitchEvent::CLIENT_OUTPUT_READ_POINTER_OVERWRITE");
    goto LABEL_7;
  }
  if ( v16 + v19 > *(_DWORD *)(v17 + 164) )
  {
    *(_DWORD *)(a1 + 16) = 1;
    goto LABEL_7;
  }
  v14 = *(_QWORD *)(a1 - 392) + v19;
  *(_DWORD *)(a1 + 16) = 0;
LABEL_8:
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(
      v5 / *(_DWORD *)(a1 - 368),
      v5 % *(_DWORD *)(a1 - 368),
      v3,
      18,
      a2,
      v5 / *(_DWORD *)(a1 - 368),
      *(_DWORD *)(a1 + 16));
  }
  return v14;
}
