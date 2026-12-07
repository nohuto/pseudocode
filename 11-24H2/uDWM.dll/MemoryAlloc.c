/*
 * XREFs of ?MemoryAlloc@@YAPEAX_K@Z
 * Callers:
 *     ?SLGetHelper@@YA_NPEBG@Z
 * Callees:
 *     <none>
 */

LPVOID __fastcall MemoryAlloc(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
