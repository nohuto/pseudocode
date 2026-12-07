/*
 * XREFs of ?ReleaseInputDataPointer@?$CCrossProcessServerInputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAXI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessServerInputEndpoint<StaticControlData_V0,VolatileControlData_V0,ControlData_V0>::ReleaseInputDataPointer(
        __int64 a1,
        __int64 a2)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rsi
  __int64 v8; // r10
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r10
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  __int64 result; // rax

  v3 = a2;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(a1, a2, *(_QWORD *)(a1 + 248), 7, a2, 0, 0);
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 88LL);
  if ( v3 && ((*(_DWORD *)(v4 + 164) & 1) != 0 || (*(_BYTE *)(*(_QWORD *)(a1 + 248) + 192LL) & 1) != 0) )
  {
    v5 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 88LL) + 24LL),
           0LL,
           0LL);
    a2 = *(_QWORD *)(a1 + 248);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v4 = *(unsigned int *)(a2 + 504);
      if ( (unsigned int)v4 <= 1 )
      {
        v4 = 0LL;
        v8 = (unsigned int)(*(_DWORD *)(a2 + 104) * v3 - *(_DWORD *)(a1 + 80));
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a2 + 88) + 16LL), 0LL, 0LL);
        v10 = v6 + v8;
        if ( v10 > v9 )
        {
          v10 = v9;
        }
        a2 = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 88LL);
        v12 = *(_QWORD *)(a2 + 24);
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 24), v10, v12);
        if ( v12 != v11 )
        {
          do
          {
            v4 = v11;
            v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 24), v10, v11);
          }
          while ( v11 != v4 );
        }
      }
    }
    else
    {
      v7 = *(_QWORD *)(a2 + 88);
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0p_EventWriteTransfer(0LL, a2, *(_QWORD *)(a1 + 248));
      }
      AudCPTraceLoggingErrorHelper(
        "CCrossProcessBaseEndpointRT<struct VolatileControlData_V0>::IsValidOffset",
        0x5Au,
        2147500037LL);
      _InterlockedAnd((volatile signed __int32 *)(v7 + 164), 0xFFFFFFFE);
    }
  }
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(
      v4,
      a2,
      *(_QWORD *)(a1 + 248),
      8,
      v3,
      *(_DWORD *)(*(_QWORD *)(a1 + 248) + 504LL),
      0);
  }
  result = *(_QWORD *)(a1 + 248);
  *(_DWORD *)(result + 504) = 3;
  return result;
}
