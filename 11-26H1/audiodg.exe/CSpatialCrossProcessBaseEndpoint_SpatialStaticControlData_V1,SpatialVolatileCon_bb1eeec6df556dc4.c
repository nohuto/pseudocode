/*
 * XREFs of ?GetLatency@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::GetLatency(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *(_BYTE *)(a1 + 96) )
  {
    if ( a2 )
    {
      *a2 = *(_QWORD *)(a1 + 120);
      return v4;
    }
    v4 = -2147467261;
  }
  else
  {
    v4 = -2005139437;
  }
  SpatialCPTraceLoggingErrorHelper(
    "CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_V1,struct SpatialVolatileControlData_V0,struct Spat"
    "ialControlData_V1>::GetLatency",
    317,
    v4,
    a4);
  return v4;
}
