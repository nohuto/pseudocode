/*
 * XREFs of HeapCompact @ 0x180115B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
SIZE_T __stdcall HeapCompact(HANDLE hHeap, DWORD dwFlags)
{
  SIZE_T result; // rax

  LODWORD(result) = RtlCompactHeap(hHeap, dwFlags);
  return result;
}
