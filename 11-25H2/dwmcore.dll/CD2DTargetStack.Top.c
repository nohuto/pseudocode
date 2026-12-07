/*
 * XREFs of ?Top@CD2DTargetStack@@QEBAPEAVCD2DTarget@@XZ
 * Callers:
 *     ??1CSubDrawingContext@@QEAA@XZ
 *     ?DrawGenericInk@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUIDCompositionDirectInkWetStrokePartner@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@M_N@Z
 *     ?FillEffect@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUID2D1Effect@@PEBUD2D_RECT_F@@PEBUD2D_POINT_2F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?FillRectangleWithSolidColor@CD2DContext@@UEAAJPEBVID2DContextOwner@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?GetClip@CD2DContext@@UEAAXPEBVID2DContextOwner@@PEAUD2D_RECT_F@@PEAW4D2D1_ANTIALIAS_MODE@@@Z
 *     ?Initialize@CSubDrawingContext@@AEAAJXZ
 * Callees:
 *     <none>
 */

struct CD2DTarget *__fastcall CD2DTargetStack::Top(CD2DTargetStack *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 6);
  if ( v1 )
  {
    return *(struct CD2DTarget **)(*(_QWORD *)this + 8LL * (unsigned int)(v1 - 1));
  }
  else
  {
    return 0LL;
  }
}
