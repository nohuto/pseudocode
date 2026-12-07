/*
 * XREFs of ?GetGrantedObjectCount@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::GetGrantedObjectCount(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx

  if ( a2 )
  {
    *a2 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 1288) + 20LL), 0, 0);
    return 0;
  }
  else
  {
    v4 = -2147467261;
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_V0,struct SpatialVolatileControlData_V0,struct Sp"
      "atialControlData_V0>::GetGrantedObjectCount",
      733,
      2147500035LL,
      a4);
  }
  return v4;
}
