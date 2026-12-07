/*
 * XREFs of ??0CExpressionValueStack@@QEAA@XZ
 * Callers:
 *     ??0CExpressionManager@@AEAA@XZ
 *     ?DestroyDefaultAnimations@CInteractionTracker2@@AEAAX_N@Z
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?TransitionToInertia@CInteractionTracker2@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 */

CExpressionValueStack *__fastcall CExpressionValueStack::CExpressionValueStack(CExpressionValueStack *this)
{
  *(_QWORD *)this = (char *)this + 24;
  *((_QWORD *)this + 1) = (char *)this + 24;
  *((_QWORD *)this + 2) = (char *)this + 96;
  *((_DWORD *)this + 24) = 0;
  detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::resize(
    (__int64 *)this,
    1uLL);
  return this;
}
