/*
 * XREFs of ?ReleaseSwapChain@CHolographicExclusiveView@@AEAAXXZ
 * Callers:
 *     ?DetachFromChannel@CHolographicExclusiveView@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?ProcessSetSwapChain@CHolographicExclusiveView@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICEXCLUSIVEVIEW_SETSWAPCHAIN@@@Z
 * Callees:
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CHolographicExclusiveView::ReleaseSwapChain(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  struct CResource *Ptr; // rdx
  PVOID v4; // rax
  CHolographicInteropTaskQueue *v5; // rcx

  v1 = this + 52;
  AcquireSRWLockExclusive(this + 52);
  Ptr = (struct CResource *)this[12].Ptr;
  if ( Ptr )
  {
    CResource::UnRegisterNotifierInternal((CResource *)this, Ptr);
    this[12].Ptr = 0LL;
    ReleaseSRWLockExclusive(v1);
    v4 = this[9].Ptr;
    if ( v4 )
    {
      v5 = (CHolographicInteropTaskQueue *)*((_QWORD *)v4 + 6);
      if ( v5 )
      {
        if ( *((_BYTE *)v4 + 240) )
        {
          CHolographicInteropTaskQueue::PostMessageW(v5, 15, (_SLIST_ENTRY *)this, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
  }
  else
  {
    ReleaseSRWLockExclusive(v1);
  }
}
