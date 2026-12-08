/*
 * XREFs of ?GetCVIRect@CDesktopThumbnailCVI@@QEAA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@XZ
 * Callers:
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 * Callees:
 *     <none>
 */

_OWORD *__fastcall CDesktopThumbnailCVI::GetCVIRect(__int64 a1, RECT *a2)
{
  _OWORD *result; // rax

  result = &a2->left;
  *a2 = *(RECT *)(a1 + 32);
  return result;
}
