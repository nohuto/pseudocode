/*
 * XREFs of ??0CBaseObject@@QEAA@XZ
 * Callers:
 *     ??0CAccentTransition@@QEAA@XZ
 *     ??0CAccentTransitionAnimatedVisual@@QEAA@PEAVCAccent@@H@Z
 *     ??0CAnimationClock@@QEAA@XZ
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ??0CAtlasedImage@@IEAA@XZ
 *     ??0CBitmapSource@@IEAA@XZ
 *     ??0CCompositor@@IEAA@XZ
 *     ??0CDesktopManager@@AEAA@XZ
 *     ??0CDesktopThumbnailCVI@@IEAA@XZ
 *     ??0CFullScreenMagnifier@@AEAA@PEAVCVisual@@@Z
 *     ??0CGlobalLightSet@@AEAA@_K@Z
 *     ??0CHolographicSlate@@AEAA@XZ
 *     ??0CImmersiveState@@AEAA@XZ
 *     ??0CMagnifier@@AEAA@PEAUHWND__@@HPEAVCVisual@@@Z
 *     ??0CMagnifierControl@@AEAA@PEAVCVisual@@0@Z
 *     ??0CProjectedShadowScene@@QEAA@XZ
 *     ??0CProjectedShadowSceneInstance@CProjectedShadowScene@@QEAA@XZ
 *     ??0CRenderDataInstruction@@QEAA@XZ
 *     ??0CResource@@IEAA@XZ
 *     ??0CResourceProxy@@IEAA@XZ
 *     ??0CSecondaryWindowRepresentation@@IEAA@XZ
 *     ??0CStoryboard@@IEAA@_N@Z
 *     ??0CThumbnailTransition@@QEAA@XZ
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ??0CTimer@@QEAA@XZ
 *     ??0CTransitionVisualSet@CAnimationEngine@@QEAA@IH@Z
 *     ??0CVisual@@IEAA@XZ
 *     ??0CWindowIconic@@IEAA@XZ
 *     ??0CWindowSnapshot@@IEAA@XZ
 *     ?Create@CapturedWindowRepresentation@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?Create@CDDisplayManager@@SAJPEAPEAV1@@Z
 *     ?Create@CGraphicsDeviceManager@@SAJ_NPEAPEAV1@@Z
 *     ?QueryWindowThumbnailSourceSize@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_QUERYWINDOWTHUMBNAILSOURCESIZE@@@Z
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

CBaseObject *__fastcall CBaseObject::CBaseObject(CBaseObject *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CBaseObject::`vftable';
  return this;
}
