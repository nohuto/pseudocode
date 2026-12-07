/*
 * XREFs of ?SetSwapChainHostVisual@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCVisualReference@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnSwapChainHostVisualChanged@CCaptureController@@IEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CCaptureControllerGeneratedT<CCaptureController,CResource>::SetSwapChainHostVisual(
        CResource *this,
        struct CResource *a2)
{
  struct CResource *v4; // rdx

  v4 = (struct CResource *)*((_QWORD *)this + 16);
  if ( a2 != v4 )
  {
    CResource::UnRegisterNotifierInternal(this, v4);
    *((_QWORD *)this + 16) = a2;
    CResource::RegisterNotifier(this, a2);
    CCaptureController::OnSwapChainHostVisualChanged(this);
  }
  return 0LL;
}
