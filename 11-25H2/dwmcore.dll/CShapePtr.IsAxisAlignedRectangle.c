/*
 * XREFs of ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?CalculateCasterBounds@CProjectedShadowCaster@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@PEA_N@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 *     ?IsAxisAlignedRectangle@CCpuClip@@QEBA_NXZ
 *     ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?TryGetAxisAlignedRectangle@CGeometry@@QEAA_NPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CShapePtr::IsAxisAlignedRectangle(int ***this)
{
  int **v1; // rcx
  int *v2; // rax
  bool (__fastcall *v3)(CRectanglesShape *__hidden, unsigned int *); // rax
  __int64 v5; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *this;
  if ( !v1 )
  {
    return 0;
  }
  v2 = *v1;
  v6 = 0;
  v3 = (bool (__fastcall *)(CRectanglesShape *__hidden, unsigned int *))*((_QWORD *)v2 + 8);
  if ( v3 == CRoundedRectangleShape::IsRectangles )
  {
    if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(v1[2] + 4)) )
    {
      return 0;
    }
  }
  else
  {
    if ( v3 == CRectanglesShape::IsRectangles )
    {
      v5 = ((char *)v1[3] - (char *)v1[2]) >> 4;
    }
    else if ( v3 == CRegionShape::IsRectangles )
    {
      LODWORD(v5) = FastRegion::CRegion::GetRectangleCount(v1 + 2);
    }
    else
    {
      if ( !v3((CRectanglesShape *)v1, (unsigned int *)&v6) )
      {
        return 0;
      }
      LODWORD(v5) = v6;
    }
    if ( (_DWORD)v5 != 1 )
    {
      return 0;
    }
  }
  return 1;
}
