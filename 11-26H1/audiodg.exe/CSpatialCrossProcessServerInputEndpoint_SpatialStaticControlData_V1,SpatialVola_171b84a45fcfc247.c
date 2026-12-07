/*
 * XREFs of ?GetObjectMetadata@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJIPEAPEAXPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectMetadata@?$CSpatialCrossProcessServerInputEndpointRT@V?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UCpuAudioEngine_typetraits@@@@QEAAJIPEAPEAXPEAI@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::GetObjectMetadata(
        __int64 a1,
        unsigned int a2,
        void **a3,
        unsigned int *a4)
{
  return CSpatialCrossProcessServerInputEndpointRT<CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,CpuAudioEngine_typetraits>::GetObjectMetadata(
           (__int64 *)(a1 + 1568),
           a2,
           a3,
           a4);
}
