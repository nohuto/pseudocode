/*
 * XREFs of ??R?$default_delete@VCPreComputeContext@@@std@@QEBAXPEAVCPreComputeContext@@@Z
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??1MoveRectHintData@CPreComputeContext@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CPreComputeContext>::operator()(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    operator delete(*(void **)(a2 + 1576));
    DynArrayImpl<0>::~DynArrayImpl<0>(a2 + 1512);
    CPreComputeContext::MoveRectHintData::~MoveRectHintData((void **)(a2 + 1464));
    DynArrayImpl<0>::~DynArrayImpl<0>(a2 + 1432);
    operator delete(*(void **)(a2 + 1408));
    CLightStack::~CLightStack((CLightStack *)(a2 + 1176));
    operator delete(*(void **)(a2 + 1152));
    operator delete(*(void **)(a2 + 1128));
    operator delete(*(void **)(a2 + 1104));
    operator delete(*(void **)(a2 + 1080));
    detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::~vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>((__int64 *)a2);
    operator delete((void *)a2);
  }
}
