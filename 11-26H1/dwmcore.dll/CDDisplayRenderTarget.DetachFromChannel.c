/*
 * XREFs of ?DetachFromChannel@CDDisplayRenderTarget@@MEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachFromChannel@CNotificationResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 */

void __fastcall CDDisplayRenderTarget::DetachFromChannel(CDDisplayRenderTarget *this, struct CChannelContext *a2)
{
  *((_DWORD *)this + 8089) = 0;
  CDDisplayRenderTarget::ReleaseSwapChain((CDDisplayRenderTarget *)((char *)this + 160));
  CNotificationResource::DetachFromChannel(this, a2);
}
