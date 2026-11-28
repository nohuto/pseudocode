/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x18022C910
 * Callers:
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180231A30 (-Release@CWordMatch@@UEAAKXZ.c)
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
