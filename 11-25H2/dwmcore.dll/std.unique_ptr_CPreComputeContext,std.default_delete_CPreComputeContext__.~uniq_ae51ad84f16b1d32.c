/*
 * XREFs of ??1?$unique_ptr@VCPreComputeContext@@U?$default_delete@VCPreComputeContext@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 *     ??1CVisualTree@@UEAA@XZ
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Tidy@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@AEAAXXZ
 *     ?clear@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 */

void __fastcall std::unique_ptr<CPreComputeContext>::~unique_ptr<CPreComputeContext>(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    operator delete(*(void **)(v1 + 1576));
    DynArrayImpl<0>::~DynArrayImpl<0>(v1 + 1512);
    std::vector<MoveRectHint_>::_Tidy(v1 + 1488);
    operator delete(*(void **)(v1 + 1464));
    DynArrayImpl<0>::~DynArrayImpl<0>(v1 + 1432);
    operator delete(*(void **)(v1 + 1408));
    CLightStack::~CLightStack((CLightStack *)(v1 + 1176));
    operator delete(*(void **)(v1 + 1152));
    operator delete(*(void **)(v1 + 1128));
    operator delete(*(void **)(v1 + 1104));
    operator delete(*(void **)(v1 + 1080));
    detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::clear((__int64 *)v1);
    detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v1);
    operator delete((void *)v1);
  }
}
