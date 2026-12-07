/*
 * XREFs of ?Height@?$TMilRect@HUtagRECT@@U_CMilRectL_@RectUniqueness@@@@QEBAHXZ
 * Callers:
 *     ?_EnsureResources@CDesktopThumbnailCVI@@IEAAJXZ
 *     ?_SendBoundsToCaptureControllerFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?CreateBrush@CDesktopThumbnailCVI@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCRectResourceProxy@@AEBUtagRECT@@@Z
 * Callees:
 *     ??$Height@H@?$TMilRect@HUtagRECT@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBAHXZ
 */

// attributes: thunk
__int64 __fastcall TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Height(__int64 a1)
{
  return TMilRect<int,tagRECT,RectUniqueness::_CMILSurfaceRect_>::Height<int>(a1);
}
