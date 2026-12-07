/*
 * XREFs of ?AttachExclusiveSwapChain@CHolographicManager@@QEAA_NPEAVCHolographicExclusiveView@@@Z
 * Callers:
 *     ?AttachSwapChain@CHolographicExclusiveView@@AEAAJPEAVCResource@@@Z
 *     ?PublishPresentData@CHolographicExclusiveView@@QEAAXXZ
 * Callees:
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

char __fastcall CHolographicManager::AttachExclusiveSwapChain(CHolographicInteropTaskQueue **this, _SLIST_ENTRY *a2)
{
  char result; // al

  result = 0;
  if ( this[6] )
  {
    if ( *((_BYTE *)this + 240) )
    {
      return CHolographicInteropTaskQueue::PostMessageW(this[6], 14, a2, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
