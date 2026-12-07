/*
 * XREFs of ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 * Callers:
 *     ?AddArc@CPathData@@EEAAXPEBUD2D1_ARC_SEGMENT@@@Z
 *     ?AddBezier@CPathData@@EEAAXPEBUD2D1_BEZIER_SEGMENT@@@Z
 *     ?AddBeziers@CPathData@@EEAAXPEBUD2D1_BEZIER_SEGMENT@@I@Z
 *     ?AddLine@CPathData@@EEAAXUD2D_POINT_2F@@@Z
 *     ?AddLines@CPathData@@EEAAXPEBUD2D_POINT_2F@@I@Z
 *     ?AddQuadraticBezier@CPathData@@EEAAXPEBUD2D1_QUADRATIC_BEZIER_SEGMENT@@@Z
 *     ?AddQuadraticBeziers@CPathData@@EEAAXPEBUD2D1_QUADRATIC_BEZIER_SEGMENT@@I@Z
 *     ?BeginFigure@CPathData@@EEAAXUD2D_POINT_2F@@W4D2D1_FIGURE_BEGIN@@@Z
 *     ?EndFigure@CPathData@@EEAAXW4D2D1_FIGURE_END@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPathData::AppendSegment(CPathData *this, struct Path::Segment *a2)
{
  char v4; // al
  unsigned int Size; // eax
  gsl::details *v6; // rcx
  size_t v7[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)a2 )
  {
    v4 = *((_BYTE *)this + 65);
  }
  else
  {
    v4 = 0;
  }
  *((_BYTE *)a2 + 1) = v4;
  *((_BYTE *)this + 65) = 0;
  Size = Path::Segment::GetSize(*(_BYTE *)a2);
  gsl::details::extent_type<-1>::extent_type<-1>(v7, Size);
  if ( v7[0] == -1LL || (v6 = (CPathData *)((char *)this + 16), a2 > (struct Path::Segment *)((char *)a2 + v7[0])) )
  {
    `gsl::details::get_terminate_handler'::`2'::handler(v6);
  }
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    (__int64)v6,
    *((_BYTE **)this + 3),
    a2,
    v7[0]);
}
