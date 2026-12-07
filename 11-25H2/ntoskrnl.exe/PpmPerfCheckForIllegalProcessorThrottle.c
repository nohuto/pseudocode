/*
 * XREFs of PpmPerfCheckForIllegalProcessorThrottle
 * Callers:
 *     PpmPerfSnapDeliveredPerformance
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopDiagTraceIllegalProcessorThrottle
 */

__int64 __fastcall PpmPerfCheckForIllegalProcessorThrottle(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 result; // rax
  unsigned int v5; // ecx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( PopProcessorThrottleLogInterval )
  {
    v2 = *(_QWORD *)(a1 + 35248);
    if ( v2 )
    {
      v3 = *(_QWORD *)(a1 + 35256);
      if ( v3 )
      {
        result = *(_QWORD *)(v2 + 320);
        if ( result )
        {
          if ( *(_BYTE *)(a1 + 35128) )
          {
            guard_dispatch_icall_no_overrides((__int64)&v6);
            if ( *(_DWORD *)(v3 + 80) < *(_DWORD *)(v2 + 456) )
            {
              *(_BYTE *)(a1 + 35136) = 0;
            }
            else if ( *(_BYTE *)(a1 + 35136) )
            {
              if ( *(_QWORD *)(a1 + 35144) != v6 )
              {
                v5 = *(_DWORD *)(a1 + 35132) + 1;
                *(_DWORD *)(a1 + 35132) = v5;
                if ( !(v5 % PopProcessorThrottleLogInterval) || v5 == 1 )
                {
                  PopDiagTraceIllegalProcessorThrottle(
                    KeGetPcr()->Prcb.Number,
                    v6,
                    (volatile unsigned __int64 *)(a1 + 35152));
                }
              }
            }
            else
            {
              *(_BYTE *)(a1 + 35136) = 1;
            }
            result = v6;
            *(_QWORD *)(a1 + 35144) = v6;
          }
        }
      }
    }
  }
  return result;
}
