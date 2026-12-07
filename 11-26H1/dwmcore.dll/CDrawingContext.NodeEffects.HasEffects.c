/*
 * XREFs of ?HasEffects@NodeEffects@CDrawingContext@@QEAA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CDrawingContext::NodeEffects::HasEffects(CDrawingContext::NodeEffects *this)
{
  return *((_QWORD *)this + 1)
      || *((_BYTE *)this + 185)
      || *((_BYTE *)this + 186)
      || *((_BYTE *)this + 187)
      || *((_BYTE *)this + 188)
      || *((_DWORD *)this + 8)
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 9) - 1.0) & _xmm) >= 0.0000011920929;
}
