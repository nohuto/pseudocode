/*
 * XREFs of PopPrepareIoctl
 * Callers:
 *     PopBatteryAdd
 *     PopBatteryInitialize
 *     PopBatteryQueryStatus
 *     PopBatterySetChargeLimitControl
 *     PopFanWorker
 *     PopPowerAdapterAdd
 *     PopPowerAdapterQueryStatus
 *     PopPowerAdapterReinitialize
 *     PopPowerAdapterSetGridForecast
 *     PopPowerAdapterSetStatus
 *     PopThermalWorker
 * Callees:
 *     IoReuseIrp
 */

__int64 __fastcall PopPrepareIoctl(IRP *a1, ULONG a2, char a3, struct _IRP *a4, ULONG a5, ULONG a6)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 result; // rax

  IoReuseIrp(a1, STATUS_NOT_SUPPORTED);
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = (a3 != 0) + 14;
  CurrentStackLocation[-1].Parameters.Create.Options = a5;
  result = a6;
  CurrentStackLocation[-1].Parameters.Read.Length = a6;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = a2;
  a1->AssociatedIrp.MasterIrp = a4;
  return result;
}
