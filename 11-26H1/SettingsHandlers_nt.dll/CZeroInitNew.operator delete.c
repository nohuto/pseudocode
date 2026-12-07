/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z
 * Callers:
 *     ?Release@CWordMatch@@UEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CZeroInitNew::operator delete(void *lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
