/*
 * XREFs of ??1?$vector_facade@PEAVCDrawListEntry@@V?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@@detail@@QEAA@XZ
 * Callers:
 *     ??1CDrawListCache@@EEAA@XZ
 * Callees:
 *     ?clear@?$vector_facade@PEAVCDrawListEntry@@V?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@@detail@@QEAAXXZ
 *     ModuleFailFastForHRESULT
 */

int __fastcall detail::vector_facade<CDrawListEntry *,detail::pointer_buffer_impl<CDrawListEntry *>>::~vector_facade<CDrawListEntry *,detail::pointer_buffer_impl<CDrawListEntry *>>(
        __int64 *a1)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rdx
  void *v4; // rbx
  HANDLE ProcessHeap; // rax

  detail::vector_facade<CDrawListEntry *,detail::pointer_buffer_impl<CDrawListEntry *>>::clear(a1);
  v2 = *a1 & 3;
  if ( v2 == 1 )
  {
    LODWORD(v2) = 0;
    v3 = *a1 & 0xFFFFFFFFFFFFFFFCuLL;
    v4 = (void *)(v3 - 16);
    if ( v3 != 16 )
    {
      ProcessHeap = GetProcessHeap();
      LODWORD(v2) = HeapFree(ProcessHeap, 0, v4);
    }
  }
  return v2;
}
