/*
 * XREFs of ACPIBusIrpQueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ACPIIrpInvokeDispatchRoutine
 */

__int64 __fastcall ACPIBusIrpQueryCapabilities(ULONG_PTR a1, _IRP *a2, __int64 a3)
{
  return ACPIIrpInvokeDispatchRoutine(
           a1,
           a2,
           a3,
           (__int64 (__fastcall *)(ULONG_PTR, _IRP *, _QWORD, _QWORD))ACPIBusAndFilterIrpQueryCapabilities,
           1);
}
