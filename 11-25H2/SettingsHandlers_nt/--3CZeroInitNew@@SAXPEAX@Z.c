/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x180282AB8
 * Callers:
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180287AC0 (-Release@CWordMatch@@UEAAKXZ.c)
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
