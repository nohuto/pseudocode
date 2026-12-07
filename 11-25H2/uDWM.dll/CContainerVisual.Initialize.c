/*
 * XREFs of ?Initialize@CContainerVisual@@MEAAJXZ
 * Callers:
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 *     ?Initialize@CAccent@@MEAAJXZ
 *     ?Initialize@CAccentAcrylicBlurBehind@@EEAAJXZ
 *     ?Initialize@CAcrylicSheet@@EEAAJXZ
 *     ?Initialize@CAnimatedTransitionVisual@@MEAAJXZ
 *     ?Initialize@CButton@@MEAAJXZ
 *     ?Initialize@CCanvasVisual@@MEAAJXZ
 *     ?Initialize@CDesktopThumbnailBase@@MEAAJXZ
 *     ?Initialize@CDesktopThumbnailCVIVisual@@MEAAJXZ
 *     ?Initialize@CGlobalTimeTrackVisual@@MEAAJXZ
 *     ?Initialize@CImage@@EEAAJXZ
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?Initialize@CLivePreview@@MEAAJXZ
 *     ?Initialize@CProjectionBorderVisual@@MEAAJXZ
 *     ?Initialize@CProjectionBorderVisualShim@@MEAAJXZ
 *     ?Initialize@CSolidRectangleVisual@@MEAAJXZ
 *     ?Initialize@CThumbnailVisual@@MEAAJXZ
 *     ?Initialize@CTopLevelWindow3D@@MEAAJXZ
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@@Z
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEBUtagRECT@@PEAVCVisual@@@Z
 * Callees:
 *     ?CreateContainerVisualProxy@CCompositor@@QEAAJPEAPEAVCContainerVisualProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CContainerVisual::Initialize(CBaseObject **this)
{
  signed __int32 ContainerVisualProxy; // eax
  unsigned __int32 v2; // ebx

  ContainerVisualProxy = CCompositor::CreateContainerVisualProxy(
                           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                           this + 2);
  v2 = ContainerVisualProxy;
  if ( ContainerVisualProxy < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ContainerVisualProxy, 0x1Du, 0LL);
  }
  return v2;
}
