/*
 * XREFs of ?PublishPresentData@CHolographicExclusiveView@@QEAAXXZ
 * Callers:
 *     ?InitializeClient@CHolographicManager@@AEAAXXZ
 *     ?ProcessSetViewData@CHolographicExclusiveView@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICEXCLUSIVEVIEW_SETVIEWDATA@@@Z
 * Callees:
 *     ?AttachExclusiveSwapChain@CHolographicManager@@QEAA_NPEAVCHolographicExclusiveView@@@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicExclusiveView::PublishPresentData(CHolographicExclusiveView *this)
{
  _SLIST_ENTRY *v1; // r8
  char v2; // al
  __int64 v4; // rdx
  CHolographicInteropTaskQueue *v5; // rcx

  v1 = (_SLIST_ENTRY *)*((_QWORD *)this + 16);
  v2 = 0;
  if ( !v1 || *((_BYTE *)this + 92) )
  {
    if ( *((_QWORD *)this + 12) )
    {
      CHolographicManager::AttachExclusiveSwapChain(*((CHolographicInteropTaskQueue ***)this + 9), (_SLIST_ENTRY *)this);
    }
  }
  else
  {
    v4 = *((_QWORD *)this + 9);
    v5 = *(CHolographicInteropTaskQueue **)(v4 + 48);
    if ( v5 )
    {
      if ( *(_BYTE *)(v4 + 240) )
      {
        CHolographicInteropTaskQueue::PostMessageW(v5, 22, v1, 0LL, 0LL, 0LL, 0LL);
        v2 = 1;
      }
    }
    *((_BYTE *)this + 92) = v2;
  }
}
