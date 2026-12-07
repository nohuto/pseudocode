/*
 * XREFs of ?PulseEndpoint@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetState@PingPongState@@AEBA?AW4State@1@XZ
 *     ?SignalCompletionEvent@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@AEAA_NXZ
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

void __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::PulseEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx

  if ( *(_BYTE *)(a1 - 1368) )
  {
    if ( `PingPongState::GetEmptyBufferCount'::`2'::emptyBufferCount_[(unsigned int)PingPongState::GetState(a1 - 880)] )
    {
      *(_BYTE *)(a1 - 96) = CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::SignalCompletionEvent(
                              a1 - 1464,
                              v5);
    }
  }
  else
  {
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessServerInputEndpoint<struct SpatialStaticControlData_V0,struct SpatialVolatileControlData_V0,st"
      "ruct SpatialControlData_V0>::PulseEndpoint",
      36,
      2289827859LL,
      a4);
  }
}
