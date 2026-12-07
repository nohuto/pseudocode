/*
 * XREFs of ?StartHold@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 * Callers:
 *     ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 * Callees:
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 */

__int64 __fastcall CDirectTouchVisual::StartHold(__int64 a1, const struct tagPOINT *a2, const struct tagRECT *a3)
{
  float v6; // xmm3_4
  double v7; // xmm1_8

  CDirectTouchVisual::StopTimer((CDirectTouchVisual *)a1, (__int64)a2, (__int64)a3);
  v6 = *(float *)(a1 + 320);
  *(_DWORD *)(a1 + 328) = -1;
  *(_BYTE *)(a1 + 360) = 0;
  CDirectTouchVisual::UpdateLocationWithScalar((CDirectTouchVisual *)a1, a2, a3, v6);
  CImage::SetBitmapSource(*(CImage **)(a1 + 368), *(struct CBitmapSource **)(a1 + 376));
  if ( (*(_BYTE *)(a1 + 328) & 8) != 0 )
  {
    v7 = DOUBLE_1_0;
  }
  else
  {
    v7 = 0.0;
  }
  CVisual::SetOpacity((CVisual *)a1, v7);
  return 0LL;
}
