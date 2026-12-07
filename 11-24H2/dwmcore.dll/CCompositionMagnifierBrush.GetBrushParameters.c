/*
 * XREFs of ?GetBrushParameters@CCompositionMagnifierBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBVIBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCompositionMagnifierBrush::GetBrushParameters(
        __m128 *this,
        struct CBrushDrawListGenerator *a2,
        double a3)
{
  int LayeredBrushParameters; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[6].m128_i8[12] || this[6].m128_i8[13] || this[12].m128_i8[13] )
  {
    LayeredBrushParameters = CCompositionMagnifierBrush::GetLayeredBrushParameters(this, a2, a3);
    if ( LayeredBrushParameters < 0 )
    {
      v4 = 204LL;
      goto LABEL_8;
    }
  }
  else
  {
    LayeredBrushParameters = CCompositionMagnifierBrush::GetBVIBrushParameters(
                               (CCompositionMagnifierBrush *)this,
                               (CDrawingContext **)a2,
                               a3);
    if ( LayeredBrushParameters < 0 )
    {
      v4 = 208LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
        (const char *)(unsigned int)LayeredBrushParameters);
      return (unsigned int)LayeredBrushParameters;
    }
  }
  return 0LL;
}
