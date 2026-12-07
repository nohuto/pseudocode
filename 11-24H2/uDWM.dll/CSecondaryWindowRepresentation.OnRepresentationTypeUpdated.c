/*
 * XREFs of ?OnRepresentationTypeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 * Callers:
 *     ?OnRepresentationTypeUpdated@CThumbnailVisual@@QEAAXXZ
 * Callees:
 *     ?OnRepresentationTypeUpdated@CImmersiveWindowIconic@@QEAAJH@Z
 */

void __fastcall CSecondaryWindowRepresentation::OnRepresentationTypeUpdated(CSecondaryWindowRepresentation *this)
{
  if ( *((_QWORD *)this + 47) )
  {
    CImmersiveWindowIconic::OnRepresentationTypeUpdated(*((CImmersiveWindowIconic **)this + 47), *((_DWORD *)this + 41));
  }
}
