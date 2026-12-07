/*
 * XREFs of ?SyncLock@CDDisplayRenderTarget@@UEAAXI@Z
 * Callers:
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?NotifySyncLock@CTargetStats@@QEAAXI@Z
 *     ?SyncLock@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@II_N@Z
 */

void __fastcall CDDisplayRenderTarget::SyncLock(CDDisplayRenderTarget *this, unsigned int a2)
{
  __int64 v4; // rcx

  if ( *((_DWORD *)this + 8310) )
  {
    v4 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v4 + 665)
      && (int)COverlayContext::SyncLock(
                (CDDisplayRenderTarget *)((char *)this + 64),
                (struct IOverlaySwapChain *)((v4 + 24) & -(__int64)(v4 != 0)),
                a2,
                *((_DWORD *)this + 8300),
                0) >= 0 )
    {
      CTargetStats::NotifySyncLock((CDDisplayRenderTarget *)((char *)this + 32992), a2);
    }
  }
}
