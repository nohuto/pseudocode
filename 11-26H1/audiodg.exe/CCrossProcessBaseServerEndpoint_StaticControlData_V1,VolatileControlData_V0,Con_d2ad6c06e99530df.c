/*
 * XREFs of ?OnHandleReceived@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCrossProcessBaseServerEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::OnHandleReceived(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
}
