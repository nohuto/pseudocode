/*
 * XREFs of ?AppendSegment@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 * Callers:
 *     ?TrimToStartAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTrimPathOperation::AppendSegment(CTrimPathOperation *this, const struct Path::Segment *a2)
{
  size_t Size; // r9

  Size = (unsigned int)Path::Segment::GetSize(*(_BYTE *)a2);
  if ( a2 > (const struct Path::Segment *)((char *)a2 + Size) )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    (__int64)this,
    *((_BYTE **)this + 1),
    a2,
    Size);
}
