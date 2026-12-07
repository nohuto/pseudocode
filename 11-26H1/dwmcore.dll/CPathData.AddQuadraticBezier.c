/*
 * XREFs of ?AddQuadraticBezier@CPathData@@EEAAXPEBUD2D1_QUADRATIC_BEZIER_SEGMENT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 */

void __fastcall CPathData::AddQuadraticBezier(CPathData *this, const struct D2D1_QUADRATIC_BEZIER_SEGMENT *a2)
{
  unsigned __int8 v4[8]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h]

  Path::Segment::Segment(v4, 4u);
  v5 = (__int128)*a2;
  CPathData::AppendSegment(this, (struct Path::Segment *)v4);
}
