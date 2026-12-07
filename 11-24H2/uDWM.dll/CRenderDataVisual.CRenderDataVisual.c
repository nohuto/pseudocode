/*
 * XREFs of ??0CRenderDataVisual@@IEAA@XZ
 * Callers:
 *     ??0CAccentAcrylicBlurBehind@@QEAA@XZ
 *     ??0CAcrylicSheet@@AEAA@AEBUtagRECT@@H_N@Z
 *     ??0CAnimatedTransitionVisual@@IEAA@XZ
 *     ??0CCanvasVisual@@IEAA@XZ
 *     ??0CDisplayAnimatedVisual@@IEAA@XZ
 *     ??0CGlobalTimeTrackVisual@@IEAA@XZ
 *     ??0CIconicAnimatedVisual@@IEAA@XZ
 *     ??0CImmersiveWindowIconic@@IEAA@XZ
 *     ??0CLivePreview@@IEAA@XZ
 *     ??0CThumbnailAnimatedVisual@@QEAA@XZ
 *     ??0CTopLevelWindow3D@@IEAA@XZ
 *     ??0CTouchVisual@@IEAA@_K@Z
 *     ??0CTransitionWindowSnapshot@@IEAA@XZ
 *     ?Create@CDesktopThumbnailCVIVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDesktopWindowReplacement@@SAJPEAPEAV1@@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?Create@CProjectionBorderVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CContainerVisual@@IEAA@XZ
 */

CRenderDataVisual *__fastcall CRenderDataVisual::CRenderDataVisual(CRenderDataVisual *this)
{
  __int64 v2; // rdx

  CContainerVisual::CContainerVisual(this);
  *(_QWORD *)this = &CRenderDataVisual::`vftable';
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)this + 208, 0LL, 0);
  *((_QWORD *)this + 25) &= v2;
  return this;
}
