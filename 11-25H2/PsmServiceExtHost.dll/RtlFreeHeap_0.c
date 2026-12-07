/*
 * XREFs of RtlFreeHeap_0
 * Callers:
 *     CompatCacheLookupPackage
 *     CompatCachepGetPackageAlias
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOLEAN __stdcall RtlFreeHeap_0(HANDLE HeapHandle, ULONG Flags, PVOID P)
{
  return RtlFreeHeap(HeapHandle, Flags, P);
}
