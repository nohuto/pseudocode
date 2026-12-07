/*
 * XREFs of ?AddQuadraticBeziers@CPathData@@EEAAXPEBUD2D1_QUADRATIC_BEZIER_SEGMENT@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 */

void __fastcall CPathData::AddQuadraticBeziers(
        CPathData *this,
        const struct D2D1_QUADRATIC_BEZIER_SEGMENT *a2,
        unsigned int a3)
{
  __int64 v4; // rdi
  FLOAT *p_y; // rbx
  unsigned __int8 v7[8]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]

  v4 = a3;
  Path::Segment::Segment(v7, 4u);
  if ( (_DWORD)v4 )
  {
    p_y = &a2->point1.y;
    do
    {
      v8 = *(_OWORD *)(p_y - 1);
      CPathData::AppendSegment(this, (struct Path::Segment *)v7);
      p_y += 4;
      --v4;
    }
    while ( v4 );
  }
}
