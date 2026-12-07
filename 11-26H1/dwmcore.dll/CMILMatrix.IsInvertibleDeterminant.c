/*
 * XREFs of ?IsInvertibleDeterminant@CMILMatrix@@SA_NM@Z
 * Callers:
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEBAXPEAVCCpuClip@@@Z
 *     ?IsFacingUser@CMILMatrix@@QEBA_NXZ
 *     ?IsValid@CPositionedLight@@UEBA_NPEBVCVisualTree@@PEBVCVisual@@@Z
 *     ?IsValidVisual@CProjectedShadowScene@@CA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CMILMatrix::IsInvertibleDeterminant(float a1)
{
  return COERCE_FLOAT(COERCE_UNSIGNED_INT(a1 - 0.0) & _xmm) >= 0.00000011920929 && _finite((float)(1.0 / a1)) != 0;
}
