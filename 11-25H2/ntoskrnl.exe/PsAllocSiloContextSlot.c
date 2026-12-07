/*
 * XREFs of PsAllocSiloContextSlot
 * Callers:
 *     <none>
 * Callees:
 *     PspStorageAllocSlot
 */

NTSTATUS PsAllocSiloContextSlot(ULONG_PTR Reserved, ULONG *ReturnedContextSlot)
{
  return PspStorageAllocSlot(ReturnedContextSlot);
}
