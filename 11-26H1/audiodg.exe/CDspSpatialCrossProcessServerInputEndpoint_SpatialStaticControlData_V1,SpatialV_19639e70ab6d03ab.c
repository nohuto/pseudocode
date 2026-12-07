/*
 * XREFs of ?OnHandleReceived@?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnHandleReceived@CDspCrossProcessServerEndpoint@@QEAAXPEAX@Z
 */

void __fastcall CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::OnHandleReceived(
        __int64 a1,
        void *a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  CDspCrossProcessServerEndpoint::OnHandleReceived((CDspCrossProcessServerEndpoint *)(a1 + 200), a2);
}
