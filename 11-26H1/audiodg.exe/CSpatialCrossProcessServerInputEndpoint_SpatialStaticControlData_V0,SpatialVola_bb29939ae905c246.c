/*
 * XREFs of ?GetObjectMetadata@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJIPEAPEAXPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectMetadata@?$CSpatialCrossProcessServerInputEndpointRT@V?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UCpuAudioEngine_typetraits@@@@QEAAJIPEAPEAXPEAI@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::GetObjectMetadata(
        __int64 a1,
        unsigned int a2,
        void **a3,
        unsigned int *a4)
{
  return CSpatialCrossProcessServerInputEndpointRT<CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>,CpuAudioEngine_typetraits>::GetObjectMetadata(
           (__int64 *)(a1 + 1536),
           a2,
           a3,
           a4);
}
