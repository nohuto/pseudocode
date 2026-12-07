/*
 * XREFs of ?AddToRenderTargetManager@CRenderTarget@@QEAAXXZ
 * Callers:
 *     ?Create@CDDARenderTarget@@SAJPEAUIDXGIOutputDWM@@PEAVCDesktopTree@@AEBVRenderTargetInfo@@AEBVCMonitorTransform@@PEAPEAV1@@Z
 *     ?EnsureInteropRenderTarget@CHolographicManager@@AEAAJXZ
 *     ?Initialize@CRenderTarget@@MEAAJXZ
 *     ?NotifyOnChanged@CVisualCapture@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?ProcessSetFlags@CHolographicDisplay@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICDISPLAY_SETFLAGS@@@Z
 * Callees:
 *     ?AddRenderTarget@CRenderTargetManager@@AEAAXPEAVIRenderTarget@@@Z
 */

void __fastcall CRenderTarget::AddToRenderTargetManager(CRenderTarget *this)
{
  if ( !*((_BYTE *)this + 156) )
  {
    CRenderTargetManager::AddRenderTarget(
      *(CRenderTargetManager **)(*((_QWORD *)this + 3) + 656LL),
      (struct IRenderTarget *)(((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_BYTE *)this + 156) = 1;
  }
}
