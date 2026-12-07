/*
 * XREFs of ?EndFigure@CPathData@@EEAAXW4D2D1_FIGURE_END@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 */

void __fastcall CPathData::EndFigure(CPathData *this, enum D2D1_FIGURE_END a2)
{
  unsigned __int8 v4; // [rsp+40h] [rbp+18h] BYREF
  bool v5; // [rsp+42h] [rbp+1Ah]

  Path::Segment::Segment(&v4, 1u);
  v5 = a2 == D2D1_FIGURE_END_CLOSED;
  CPathData::AppendSegment(this, (struct Path::Segment *)&v4);
}
