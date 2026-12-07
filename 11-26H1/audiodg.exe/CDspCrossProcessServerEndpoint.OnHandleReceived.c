/*
 * XREFs of ?OnHandleReceived@CDspCrossProcessServerEndpoint@@QEAAXPEAX@Z
 * Callers:
 *     ?OnHandleReceived@?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAX@Z
 *     ?OnHandleReceived@?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAX@Z
 *     ?OnHandleReceived@?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAXPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDspCrossProcessServerEndpoint::OnHandleReceived(CDspCrossProcessServerEndpoint *this, void *a2)
{
  (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4), a2);
}
