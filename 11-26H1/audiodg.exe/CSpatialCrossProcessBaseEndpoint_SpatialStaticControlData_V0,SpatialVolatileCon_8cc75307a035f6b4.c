/*
 * XREFs of ?SetObjectUsageCounts@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckResourceLimits@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAXI@Z
 *     ?LogAsarUsageReporting@CSpatialCrossProcessEndpointTraceLogger@@QEAAXII@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::SetObjectUsageCounts(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int32 v5; // ebx
  __int64 v7; // r9
  unsigned int v8; // ebx

  v5 = a3;
  CSpatialCrossProcessEndpointTraceLogger::LogAsarUsageReporting(
    (CSpatialCrossProcessEndpointTraceLogger *)(a1 + 768),
    a2,
    a3,
    a4);
  if ( a2 + v5 > *(_DWORD *)(a1 + 268) )
  {
    v8 = -2005139346;
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_V0,struct SpatialVolatileControlData_V0,struct Sp"
      "atialControlData_V0>::SetObjectUsageCounts",
      704,
      2289827950LL,
      v7);
  }
  else
  {
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 1288) + 56LL), __SPAIR64__(v5, a2));
    CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::CheckResourceLimits(
      a1 - 24,
      v5);
    return 0;
  }
  return v8;
}
