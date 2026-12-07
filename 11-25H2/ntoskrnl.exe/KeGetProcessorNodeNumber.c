/*
 * XREFs of KeGetProcessorNodeNumber
 * Callers:
 *     HvlInitializeProcessor
 *     KiInitializeThreadCycleTable
 *     MmInitializeProcessor
 *     PspAllocateThread
 *     VmInitializeProcessor
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetProcessorNodeNumber(__int64 a1)
{
  return *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 138LL);
}
