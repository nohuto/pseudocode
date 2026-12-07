/*
 * XREFs of ?DeactivateView@CHolographicExclusiveView@@QEAAXPEAVCHolographicClient@@@Z
 * Callers:
 *     ?FrameUpdate@CHolographicClient@@UEAAJIII@Z
 *     ?ProcessReleaseExclusiveSwapChain@CHolographicClient@@AEAAXPEAUIUnknown@@@Z
 *     ?ProcessRemoveExclusiveView@CHolographicClient@@AEAAXPEAUIUnknown@@@Z
 * Callees:
 *     ?DeactivateSwapChain@CHolographicExclusiveView@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CHolographicExclusiveView::DeactivateView(
        CHolographicExclusiveView *this,
        struct CHolographicClient *a2)
{
  if ( !*((_BYTE *)this + 88) || *((_BYTE *)this + 91) )
  {
    *((_BYTE *)this + 88) = 0;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)a2 + 3) + 128LL))(
      *((_QWORD *)a2 + 3),
      *((unsigned int *)this + 40),
      (char *)this + 168);
    CHolographicExclusiveView::DeactivateSwapChain(this);
  }
}
