/*
 * XREFs of ?OnSourceConstantAlphaUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callers:
 *     ?AlphaChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?SetDirtyFlags@CSecondaryWindowRepresentation@@AEAAXK@Z
 */

__int64 __fastcall CSecondaryWindowRepresentation::OnSourceConstantAlphaUpdated(CSecondaryWindowRepresentation *this)
{
  struct CWindowData *RepresentationWindowData; // rax
  float v3; // xmm0_4
  double v4; // xmm2_8

  RepresentationWindowData = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64));
  if ( RepresentationWindowData )
  {
    v3 = *((double *)this + 45);
    v4 = (double)*((unsigned __int8 *)RepresentationWindowData + 408) / 255.0;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)v4 - v3) & _xmm) > 0.0000011920929 )
    {
      *((double *)this + 45) = v4;
      CSecondaryWindowRepresentation::SetDirtyFlags(this, 16);
    }
  }
  return 0LL;
}
