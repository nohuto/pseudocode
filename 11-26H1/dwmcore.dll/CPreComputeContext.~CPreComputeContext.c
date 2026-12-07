/*
 * XREFs of ??1CPreComputeContext@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VCPreComputeContext@@U?$default_delete@VCPreComputeContext@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCPreComputeContext@@@std@@QEBAXPEAVCPreComputeContext@@@Z
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1?$vector_facade@VCPreComputeSubTreeContext@@V?$buffer_impl@VCPreComputeSubTreeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall CPreComputeContext::~CPreComputeContext(void **this)
{
  operator delete(this[187]);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)(this + 179));
  operator delete(this[176]);
  CLightStack::~CLightStack((CLightStack *)(this + 147));
  operator delete(this[144]);
  operator delete(this[141]);
  operator delete(this[138]);
  operator delete(this[135]);
  detail::vector_facade<CPreComputeSubTreeContext,detail::buffer_impl<CPreComputeSubTreeContext,3,1,detail::liberal_expansion_policy>>::~vector_facade<CPreComputeSubTreeContext,detail::buffer_impl<CPreComputeSubTreeContext,3,1,detail::liberal_expansion_policy>>((__int64 *)this);
}
