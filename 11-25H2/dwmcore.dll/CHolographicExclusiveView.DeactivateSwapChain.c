/*
 * XREFs of ?DeactivateSwapChain@CHolographicExclusiveView@@AEAAXXZ
 * Callers:
 *     ?ActivateView@CHolographicExclusiveView@@QEAA_NPEAVCHolographicClient@@@Z
 *     ?DeactivateView@CHolographicExclusiveView@@QEAAXPEAVCHolographicClient@@@Z
 *     ?ProcessReleaseExclusiveSwapChain@CHolographicClient@@AEAAXPEAUIUnknown@@@Z
 * Callees:
 *     ?CloseSurfaceHandles@CHolographicExclusiveView@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CHolographicExclusiveView::DeactivateSwapChain(CHolographicExclusiveView *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( *((_BYTE *)this + 90) )
  {
    v2 = *((_QWORD *)this + 13);
    if ( v2 )
    {
      v3 = *(_QWORD *)(v2 + 96);
      if ( v3 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 456LL))(v3, 0LL);
      }
    }
    if ( *((_BYTE *)this + 89) )
    {
      CHolographicExclusiveView::CloseSurfaceHandles((HANDLE *)this);
    }
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_BYTE *)this + 88) = 0;
  }
}
