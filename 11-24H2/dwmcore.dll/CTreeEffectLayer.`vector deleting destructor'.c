/*
 * XREFs of ??_ECTreeEffectLayer@@UEAAPEAXI@Z
 * Callers:
 *     ?PushEffectLayer@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11PEAVCResource@@PEA_N@Z
 * Callees:
 *     ??1CExternalLayer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTreeEffectLayer *__fastcall CTreeEffectLayer::`vector deleting destructor'(CTreeEffectLayer *this, char a2)
{
  CExternalLayer::~CExternalLayer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
