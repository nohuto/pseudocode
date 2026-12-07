/*
 * XREFs of ?OnHandleReceived@?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnHandleReceived@CDspCrossProcessServerEndpoint@@QEAAXPEAX@Z
 */

void __fastcall CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::OnHandleReceived(
        __int64 a1,
        void *a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  CDspCrossProcessServerEndpoint::OnHandleReceived((CDspCrossProcessServerEndpoint *)(a1 + 312), a2);
}
