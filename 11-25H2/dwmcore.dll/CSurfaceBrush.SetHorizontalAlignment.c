/*
 * XREFs of ?SetHorizontalAlignment@CSurfaceBrush@@QEAAJM@Z
 * Callers:
 *     ?GenerateSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCSurfaceBrush@@@Z
 * Callees:
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 */

__int64 __fastcall CSurfaceBrush::SetHorizontalAlignment(CSurfaceBrush *this, float a2)
{
  float v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return CResource::SetPropertyImpl(
           this,
           (const struct AnimationHelper::AnimatedProperty *)&CSurfaceBrush::sc_HorizontalAlignment,
           &v3);
}
