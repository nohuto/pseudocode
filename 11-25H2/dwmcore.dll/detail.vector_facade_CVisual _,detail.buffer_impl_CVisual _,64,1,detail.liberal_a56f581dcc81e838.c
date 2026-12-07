/*
 * XREFs of ??1?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 * Callers:
 *     ?CalcAncestorTransforms@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?DirtyBoundsForTransformParentChild@CPreWalkVisual@@CAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?EnsureAncestorTransforms_Legacy@CVisualTree@@AEBAJPEBVCVisual@@@Z
 * Callees:
 *     <none>
 */

int __fastcall detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::~vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>(
        __int64 a1)
{
  void *v1; // rbx
  __int64 v2; // rax
  int result; // eax
  HANDLE ProcessHeap; // rax

  v1 = *(void **)a1;
  v2 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) -= 8 * v2;
  }
  result = a1 + 24;
  *(_QWORD *)a1 = 0LL;
  if ( v1 == (void *)(a1 + 24) )
  {
    v1 = 0LL;
  }
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    return HeapFree(ProcessHeap, 0, v1);
  }
  return result;
}
