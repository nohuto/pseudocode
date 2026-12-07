/*
 * XREFs of ??_GCValueColorTransformLayer@@UEAAPEAXI@Z
 * Callers:
 *     ?PushValueColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUMilColorTransform@@@Z
 * Callees:
 *     ??1CExternalLayer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CValueColorTransformLayer *__fastcall CValueColorTransformLayer::`scalar deleting destructor'(
        CValueColorTransformLayer *this,
        char a2)
{
  *(_QWORD *)this = &CValueColorTransformLayer::`vftable';
  CExternalLayer::~CExternalLayer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
