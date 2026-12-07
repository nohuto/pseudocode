/*
 * XREFs of RtlAllocateHeap_0
 * Callers:
 *     CompatCacheLookupPackage
 *     CompatCachepGetPackageAlias
 * Callees:
 *     <none>
 */

// attributes: thunk
PVOID __stdcall RtlAllocateHeap_0(PVOID HeapHandle, ULONG Flags, SIZE_T Size)
{
  return RtlAllocateHeap(HeapHandle, Flags, Size);
}
