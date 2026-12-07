/*
 * XREFs of ?IsAxisAlignedRectangle@CCpuClip@@QEBA_NXZ
 * Callers:
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     ?IsRectangles@CRectanglesShape@@UEBA_NPEAI@Z
 *     ?IsRectangles@CRegionShape@@UEBA_NPEAI@Z
 *     ?IsRectangles@CRoundedRectangleShape@@UEBA_NPEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCpuClip::IsAxisAlignedRectangle(CRoundedRectangleShape **this)
{
  int ***v2; // rcx
  CRoundedRectangleShape *v3; // rcx
  char v4; // bl
  __int64 v5; // rax
  bool (__fastcall *v6)(CRegionShape *, unsigned int *); // rax
  char IsRectangles; // al
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (int ***)(this + 2);
  if ( *v2 )
  {
    return CShapePtr::IsAxisAlignedRectangle(v2);
  }
  v3 = *this;
  v4 = 1;
  if ( *this )
  {
    v5 = *(_QWORD *)v3;
    v9 = 0;
    v6 = *(bool (__fastcall **)(CRegionShape *, unsigned int *))(v5 + 64);
    if ( (char *)v6 == (char *)CRoundedRectangleShape::IsRectangles )
    {
      IsRectangles = CRoundedRectangleShape::IsRectangles(v3, &v9);
    }
    else if ( (char *)v6 == (char *)CRectanglesShape::IsRectangles )
    {
      IsRectangles = CRectanglesShape::IsRectangles(v3, &v9);
    }
    else
    {
      IsRectangles = v6 == CRegionShape::IsRectangles ? CRegionShape::IsRectangles(v3, &v9) : v6(v3, &v9);
    }
    if ( !IsRectangles || v9 != 1 )
    {
      return 0;
    }
  }
  if ( !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(this + 4)) )
  {
    return 0;
  }
  return v4;
}
