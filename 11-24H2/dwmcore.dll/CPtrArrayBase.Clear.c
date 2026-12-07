/*
 * XREFs of ?Clear@CPtrArrayBase@@IEAAXXZ
 * Callers:
 *     ??1CThreadContext@@AEAA@XZ
 *     ??1CVisual@@MEAA@XZ
 *     ??1CWindowNode@@MEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CPtrArrayBase::Clear(CPtrArrayBase *this)
{
  void *v2; // rbx
  HANDLE ProcessHeap; // rax

  if ( (*(_QWORD *)this & 2) != 0 && (v2 = (void *)(*(_QWORD *)this & 0xFFFFFFFFFFFFFFFCuLL)) != 0LL )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *(_QWORD *)this = 0LL;
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
}
