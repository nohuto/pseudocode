/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 *     ?Release@CFilterCondition@@UEAAKXZ
 *     ?Release@CWordMatch@@UEAAKXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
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
