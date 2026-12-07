/*
 * XREFs of ACPIDispatchPowerIrpSuccess
 * Callers:
 *     ACPIBusIrpQueryPower
 *     ACPIBusIrpSetSystemPower
 *     ACPIDockIrpQueryPower
 *     ACPIDockIrpSetSystemPower
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIDispatchPowerIrpSuccess(__int64 a1, _IRP *a2)
{
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  a2->IoStatus.Status = 0;
  IofCompleteRequest(a2, 0);
  return 259LL;
}
