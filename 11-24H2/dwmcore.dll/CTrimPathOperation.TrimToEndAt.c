/*
 * XREFs of ?TrimToEndAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 * Callers:
 *     ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 *     ?TrimToStartAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     ?InterpolateSegment@CTrimPathOperation@@AEAAPEAUSegment@Path@@AEBU23@MMPEAUD2D_POINT_2F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CTrimPathOperation::TrimToEndAt(CTrimPathOperation *this, const struct Path::Segment *a2, float a3)
{
  struct Path::Segment *v5; // rdi
  unsigned __int8 v6; // cl
  size_t Size; // r9
  unsigned int v8; // eax
  size_t v9; // r9
  bool v10; // al
  __int16 v11; // [rsp+30h] [rbp-28h] BYREF
  char v12; // [rsp+32h] [rbp-26h]
  int v13; // [rsp+34h] [rbp-24h]

  if ( COERCE_FLOAT(LODWORD(a3) & _xmm) >= 0.0000011920929 )
  {
    v5 = CTrimPathOperation::InterpolateSegment(this, a2, 0.0, a3, 0LL);
    v6 = *(_BYTE *)v5;
    *((float *)v5 + 1) = a3 * *((float *)a2 + 1);
    Size = (unsigned int)Path::Segment::GetSize(v6);
    if ( v5 > (struct Path::Segment *)((char *)v5 + Size) )
    {
      goto LABEL_6;
    }
    std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
      (__int64)this,
      *((_BYTE **)this + 1),
      v5,
      Size);
  }
  v8 = Path::Segment::GetSize(1u);
  memset_0(&v11, 0, v8);
  v13 = 0;
  v11 = 1;
  v12 = 0;
  v9 = (unsigned int)Path::Segment::GetSize(1u);
  if ( &v11 > (__int16 *)((char *)&v11 + v9) )
  {
LABEL_6:
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    (__int64)this,
    *((_BYTE **)this + 1),
    &v11,
    v9);
  v10 = *((_BYTE *)this + 396) == 0;
  ++*((_DWORD *)this + 8);
  *((_BYTE *)this + 396) = v10;
  *((_BYTE *)this + 397) = 0;
}
