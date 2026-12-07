/*
 * XREFs of ?DetachFromChannel@CRemoteAppRenderTarget@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyWindow@CRemoteAppRenderTarget@@IEAAXXZ
 *     ?DetachFromChannel@CNotificationResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

void __fastcall CRemoteAppRenderTarget::DetachFromChannel(struct CChannelContext **this, struct CChannelContext *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != this[7] || ((_BYTE)this[5] & 2) != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      18LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\remoteapprendertarget.cpp",
      (const char *)0x8007029CLL);
  }
  if ( this[269] )
  {
    CRemoteAppRenderTarget::DestroyWindow((CRemoteAppRenderTarget *)this);
  }
  CNotificationResource::DetachFromChannel((CNotificationResource *)this, a2);
}
