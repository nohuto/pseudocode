/*
 * XREFs of HeapLock @ 0x18010E6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapLock(HANDLE hHeap)
{
  return RtlLockHeap(hHeap);
}
