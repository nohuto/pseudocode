/*
 * XREFs of ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 * Callers:
 *     ?AddArc@CPathData@@EEAAXPEBUD2D1_ARC_SEGMENT@@@Z
 *     ?AddBezier@CPathData@@EEAAXPEBUD2D1_BEZIER_SEGMENT@@@Z
 *     ?AddLine@CPathData@@EEAAXUD2D_POINT_2F@@@Z
 *     ?AddLines@CPathData@@EEAAXPEBUD2D_POINT_2F@@I@Z
 *     ?AddQuadraticBezier@CPathData@@EEAAXPEBUD2D1_QUADRATIC_BEZIER_SEGMENT@@@Z
 *     ?AddQuadraticBeziers@CPathData@@EEAAXPEBUD2D1_QUADRATIC_BEZIER_SEGMENT@@I@Z
 *     ?EndFigure@CPathData@@EEAAXW4D2D1_FIGURE_END@@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     memset_0
 */

unsigned __int8 *__fastcall Path::Segment::Segment(unsigned __int8 *a1, unsigned __int8 a2)
{
  unsigned int Size; // eax

  Size = Path::Segment::GetSize(a2);
  memset_0(a1, 0, Size);
  *a1 = a2;
  return a1;
}
