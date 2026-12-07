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
  size_t v6[3]; // [rsp+20h] [rbp-18h] BYREF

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
  gsl::details::extent_type<-1>::extent_type<-1>(v6, Size);
  if ( v6[0] == -1LL || a2 > (struct Path::Segment *)((char *)a2 + v6[0]) )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    (char **)this + 2,
    *((char **)this + 3),
    a2,
    v6[0]);
}
