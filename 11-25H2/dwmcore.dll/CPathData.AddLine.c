/*
 * XREFs of ?AddLine@CPathData@@EEAAXUD2D_POINT_2F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 */

void __fastcall CPathData::AddLine(CPathData *this, struct D2D_POINT_2F a2)
{
  unsigned __int8 v4[8]; // [rsp+20h] [rbp-28h] BYREF
  struct D2D_POINT_2F v5; // [rsp+28h] [rbp-20h]

  Path::Segment::Segment(v4, 2u);
  v5 = a2;
  CPathData::AppendSegment(this, (struct Path::Segment *)v4);
}
