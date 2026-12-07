/*
 * XREFs of ACPIFilterIrpEject
 * Callers:
 *     <none>
 * Callees:
 *     ACPIIrpSetPagableCompletionRoutineAndForward
 */

__int64 __fastcall ACPIFilterIrpEject(_DEVICE_OBJECT *a1, _IRP *a2, __int64 a3, __int64 a4)
{
  return ACPIIrpSetPagableCompletionRoutineAndForward(a1, a2, (__int64)ACPIBusAndFilterIrpEject, a4, 0, 1, 0);
}
