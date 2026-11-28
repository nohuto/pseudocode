/*
 * XREFs of WfpAleShouldLogTelemetryBasedOnTimeElapsed @ 0x14013D0B0
 * Callers:
 *     WfpAlepAuthTelemetry @ 0x140074DE8 (WfpAlepAuthTelemetry.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpAleShouldLogTelemetryBasedOnTimeElapsed(int a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8
  volatile signed __int64 *v4; // rcx

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( a1 == 1 )
    v3 = wfpAleTelemetryLastInboundTime;
  else
    v3 = wfpAleTelemetryLastOutboundTime;
  if ( v2 <= v3 || v2 - v3 < 0x124F80 )
    return 0;
  v4 = &wfpAleTelemetryLastInboundTime;
  if ( a1 != 1 )
    v4 = &wfpAleTelemetryLastOutboundTime;
  return _InterlockedCompareExchange64(v4, v2, v3) == v3;
}
