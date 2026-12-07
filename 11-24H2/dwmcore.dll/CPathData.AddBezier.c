/*
 * XREFs of ?AddBezier@CPathData@@EEAAXPEBUD2D1_BEZIER_SEGMENT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 */

void __fastcall CPathData::AddBezier(CPathData *this, const struct D2D1_BEZIER_SEGMENT *a2)
{
  D2D1_POINT_2F point1; // xmm0_8
  unsigned __int8 v5[8]; // [rsp+20h] [rbp-28h] BYREF
  D2D1_POINT_2F v6; // [rsp+28h] [rbp-20h]
  __int128 v7; // [rsp+30h] [rbp-18h]

  Path::Segment::Segment(v5, 5u);
  point1 = a2->point1;
  v7 = *(_OWORD *)&a2->point2.x;
  v6 = point1;
  CPathData::AppendSegment(this, (struct Path::Segment *)v5);
}
