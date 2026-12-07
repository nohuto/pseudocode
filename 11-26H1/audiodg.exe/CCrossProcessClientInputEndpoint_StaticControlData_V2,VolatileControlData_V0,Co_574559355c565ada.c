/*
 * XREFs of ?GetPosition@?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEA_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?ConvertHostPerfCounterToPerfCounter@@YAJPEA_K@Z
 *     McTemplateU0pqxxxxffff_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetPosition(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 *a3)
{
  int v6; // esi
  unsigned __int64 v7; // rcx
  char v8; // r8
  signed __int64 v9; // rdx
  __int64 v10; // rax

  if ( a2 )
  {
    v6 = 0;
    *a2 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 - 344) + 16LL), 0LL, 0LL);
    if ( a3 )
    {
      *a3 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 - 344) + 56LL), 0LL, 0LL);
      if ( *(_BYTE *)(a1 - 16) )
      {
        if ( (unsigned int)ConvertHostPerfCounterToPerfCounter(a3) )
        {
          *(_BYTE *)(a1 - 16) = 0;
        }
      }
    }
    *(_QWORD *)(a1 - 232) = *a2;
  }
  else
  {
    v6 = -2147467261;
  }
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    v7 = 0LL;
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 - 344) + 24LL), 0LL, 0LL);
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 - 344) + 16LL), 0LL, 0LL);
    if ( a3 )
    {
      v7 = *a3;
    }
    if ( a2 )
    {
      v10 = *a2;
    }
    else
    {
      LOBYTE(v10) = 0;
    }
    McTemplateU0pqxxxxffff_EventWriteTransfer(v7, v9, 0LL, 6, v10, v7, v9, v8, 0, 0, 0, 0);
  }
  if ( v6 < 0 )
  {
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessClientInputEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::GetPosition",
      0x173u,
      (unsigned int)v6);
  }
  return (unsigned int)v6;
}
