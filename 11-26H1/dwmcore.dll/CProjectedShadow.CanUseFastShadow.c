/*
 * XREFs of ?CanUseFastShadow@CProjectedShadow@@AEBA_NXZ
 * Callers:
 *     ?ComputeShadowPath@CProjectedShadow@@AEBA?AW4Enum@ShadowPath@@PEAVCDrawingContext@@@Z
 * Callees:
 *     ?IsRectangular@CProjectedShadowCaster@@QEBA_NXZ
 */

bool __fastcall CProjectedShadow::CanUseFastShadow(CProjectedShadowCaster **this)
{
  return CProjectedShadowCaster::IsRectangular(this[10])
      && (float)(*((float *)this + 96) * 0.5) >= *((float *)this + 24);
}
