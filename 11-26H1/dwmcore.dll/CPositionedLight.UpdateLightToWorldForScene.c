/*
 * XREFs of ?UpdateLightToWorldForScene@CPositionedLight@@EEAAJPEBVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPositionedLight::UpdateLightToWorldForScene(CVisual **this, const struct CVisualTree **a2)
{
  int WorldTransform; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  WorldTransform = CVisual::GetWorldTransform(this[29], a2[993], (struct CMILMatrix *)(this + 14), 0LL, 0LL);
  v3 = WorldTransform;
  if ( WorldTransform < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      68LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\positionedlight.cpp",
      (const char *)(unsigned int)WorldTransform);
  }
  return v3;
}
