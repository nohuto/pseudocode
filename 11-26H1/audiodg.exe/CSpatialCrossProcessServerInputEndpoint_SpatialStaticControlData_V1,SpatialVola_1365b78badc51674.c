/*
 * XREFs of ?ProcessComplete@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::ProcessComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 1568) + 96LL) )
  {
    v4 = -2005139437;
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessServerInputEndpointRT<class CSpatialCrossProcessServerInputEndpoint<struct SpatialStaticContro"
      "lData_V1,struct SpatialVolatileControlData_V0,struct SpatialControlData_V1>,struct CpuAudioEngine_typetraits>::ProcessComplete",
      287,
      2289827859LL,
      a4);
  }
  return v4;
}
