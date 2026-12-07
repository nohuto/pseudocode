/*
 * XREFs of ?ReleaseAllResources@CSecondaryWindowRepresentation@@AEAAXXZ
 * Callers:
 *     ??1CSecondaryWindowRepresentation@@MEAA@XZ
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ?ReleaseResources@CSecondaryWindowRepresentation@@AEAAXW4WindowFramePart@1@@Z
 */

void __fastcall CSecondaryWindowRepresentation::ReleaseAllResources(CSecondaryWindowRepresentation *this)
{
  unsigned int i; // ebx

  for ( i = 0; i < 5; ++i )
  {
    CSecondaryWindowRepresentation::ReleaseResources((__int64)this, i);
  }
}
