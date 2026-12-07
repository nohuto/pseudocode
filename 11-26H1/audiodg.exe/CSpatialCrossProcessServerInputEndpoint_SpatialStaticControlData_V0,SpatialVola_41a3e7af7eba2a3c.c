/*
 * XREFs of ?GetFrameCount@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFrameCount@?$CSpatialCrossProcessServerInputEndpointRT@V?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UCpuAudioEngine_typetraits@@@@QEAAJPEAI@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::GetFrameCount(
        __int64 a1,
        unsigned __int32 *a2,
        __int64 a3,
        __int64 a4)
{
  return CSpatialCrossProcessServerInputEndpointRT<CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>,CpuAudioEngine_typetraits>::GetFrameCount(
           (__int64 *)(a1 + 1536),
           a2,
           a3,
           a4);
}
