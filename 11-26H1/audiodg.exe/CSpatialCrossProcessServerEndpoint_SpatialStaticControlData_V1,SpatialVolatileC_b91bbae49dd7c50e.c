/*
 * XREFs of ?OnHandleReceived@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::OnHandleReceived(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
}
