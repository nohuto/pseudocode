/*
 * XREFs of ?AnyOffsetOrScaling@OverlayPlaneInfo@COverlayContext@@QEBA_NAEBUD2D_SIZE_U@@@Z
 * Callers:
 *     ?IsCursorScaledByHardware@COverlayContext@@QEBA_NXZ
 * Callees:
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 */

bool __fastcall COverlayContext::OverlayPlaneInfo::AnyOffsetOrScaling(
        COverlayContext::OverlayPlaneInfo *this,
        const struct D2D_SIZE_U *a2)
{
  UINT32 height; // eax
  _DWORD *v3; // r10
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  UINT32 width; // [rsp+28h] [rbp-10h]
  UINT32 v7; // [rsp+2Ch] [rbp-Ch]

  width = a2->width;
  height = a2->height;
  v5 = 0LL;
  v7 = height;
  return !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEquivalentTo((_DWORD *)this + 13, &v5)
      || v3[11] - v3[9] != v3[15] - v3[13]
      || v3[12] - v3[10] != v3[16] - v3[14];
}
