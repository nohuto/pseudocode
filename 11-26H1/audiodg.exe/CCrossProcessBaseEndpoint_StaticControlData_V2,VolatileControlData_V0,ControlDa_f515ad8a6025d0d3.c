/*
 * XREFs of ?GetCurrentPadding@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     ?GetCurrentPadding@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAI@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqxxxx_EventWriteTransfer
 *     McTemplateU0pqxxxxffff_EventWriteTransfer
 */

void __fastcall CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetCurrentPadding(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r14
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned int v9; // ebp
  int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // rdx
  double v13; // xmm1_8
  __int64 v14; // rcx

  v2 = a1 - 8;
  v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 80) + 16LL), 0LL, 0LL);
  v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 80) + 24LL), 0LL, 0LL);
  v7 = v6;
  if ( v5 >= 0 && v6 >= 0 )
  {
    if ( v5 >= v6 )
    {
      v9 = v5 - v6;
    }
    else
    {
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0pqxxxx_EventWriteTransfer(a1, 0LL, a1 - 8, 4, 0, v5, v6, 0);
      }
      v9 = 0;
      ShipAssert(65537LL, 0LL);
    }
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0pqxxxx_EventWriteTransfer(
        v7 / *(unsigned int *)(a1 + 96),
        v5 % *(unsigned int *)(a1 + 96),
        v2,
        3,
        0,
        v5 / *(unsigned int *)(a1 + 96),
        v7 / *(unsigned int *)(a1 + 96),
        v9 / *(_DWORD *)(a1 + 96));
    }
    HIDWORD(v12) = 0;
    v10 = v9 / *(_DWORD *)(a1 + 96);
    v11 = *(_QWORD *)(a1 + 88);
    LODWORD(v12) = *(_DWORD *)(v11 + 188) % (unsigned int)*(unsigned __int16 *)(v11 + 192);
    v13 = (double)v10
        * 10000000.0
        / (double)(int)(*(_DWORD *)(v11 + 188) / (unsigned int)*(unsigned __int16 *)(v11 + 192))
        + 0.5;
    v14 = (unsigned int)(int)v13;
    *a2 = v14;
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0pqxxxxffff_EventWriteTransfer(v14, v12, 0LL, 100, v5, v7, (int)v13, v10, 0, 0, 0, 0);
    }
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 80);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(a1, 0LL, a1 - 8);
    }
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessBaseEndpointRT<struct VolatileControlData_V0>::IsValidOffset",
      0x5Au,
      2147500037LL);
    _InterlockedAnd((volatile signed __int32 *)(v8 + 164), 0xFFFFFFFE);
    *a2 = 0LL;
  }
}
