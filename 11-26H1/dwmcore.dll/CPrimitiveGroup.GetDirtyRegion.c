/*
 * XREFs of ?GetDirtyRegion@CPrimitiveGroup@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Copy@CRectanglesShape@@QEAAXAEBV1@@Z
 */

char __fastcall CPrimitiveGroup::GetDirtyRegion(
        CPrimitiveGroup *this,
        const struct D2D_SIZE_F *a2,
        struct CRectanglesShape *a3)
{
  const struct CRectanglesShape *v3; // rdx

  v3 = (const struct CRectanglesShape *)*((_QWORD *)this + 41);
  if ( !v3 )
  {
    return 0;
  }
  CRectanglesShape::Copy(a3, v3);
  return 1;
}
