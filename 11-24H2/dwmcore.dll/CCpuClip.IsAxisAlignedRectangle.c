/*
 * XREFs of ?IsAxisAlignedRectangle@CCpuClip@@QEBA_NXZ
 * Callers:
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 */

char __fastcall CCpuClip::IsAxisAlignedRectangle(CShape **this)
{
  char v2; // bl
  int ***v3; // rcx

  v2 = 0;
  v3 = (int ***)(this + 2);
  if ( *v3 )
  {
    return CShapePtr::IsAxisAlignedRectangle(v3);
  }
  if ( !*this || CShape::IsAxisAlignedRectangle(*this) )
  {
    if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(this + 4)) )
    {
      return 1;
    }
  }
  return v2;
}
