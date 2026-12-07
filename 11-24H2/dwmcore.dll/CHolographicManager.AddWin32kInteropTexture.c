/*
 * XREFs of ?AddWin32kInteropTexture@CHolographicManager@@QEAA_NPEAUIHolographicWin32kInteropTexture@@PEAX@Z
 * Callers:
 *     ?Initialize@CHolographicFrameProcessor@@AEAAJPEAVCComposition@@IPEAXW4DXGI_FORMAT@@II@Z
 * Callees:
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

char __fastcall CHolographicManager::AddWin32kInteropTexture(RTL_SRWLOCK *this, _SLIST_ENTRY *a2, void *a3)
{
  char v5; // di
  CHolographicInteropTaskQueue *Ptr; // rcx

  v5 = 0;
  AcquireSRWLockExclusive(this + 13);
  Ptr = (CHolographicInteropTaskQueue *)this[6].Ptr;
  if ( Ptr && LOBYTE(this[30].Ptr) )
  {
    v5 = CHolographicInteropTaskQueue::PostMessageW(Ptr, 31, a2, 0LL, 0LL, 0LL, 0LL);
  }
  ReleaseSRWLockExclusive(this + 13);
  return v5;
}
