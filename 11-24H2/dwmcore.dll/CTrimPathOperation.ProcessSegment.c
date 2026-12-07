/*
 * XREFs of ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 * Callers:
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     ?ShouldSplitCurrentSegment@CTrimPathOperation@@AEBA_NXZ
 *     ?TrimToEndAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 *     ?TrimToStartAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 *     ?UpdateCurrentEndPoint@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CTrimPathOperation::ProcessSegment(CTrimPathOperation *this, const struct Path::Segment *a2)
{
  __int64 v4; // rcx
  float v5; // xmm0_4
  double v6; // xmm2_8
  bool v8; // zf
  size_t Size; // r9

  if ( !*(_BYTE *)a2 )
  {
    *((_QWORD *)this + 6) = *(_QWORD *)a2;
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 1);
  }
  v4 = *((unsigned int *)this + 8);
  if ( (unsigned int)v4 < 2 )
  {
    v5 = *((float *)a2 + 1) + *((float *)this + 11);
    *((float *)this + 11) = v5;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + v4 + 6) - v5) & _xmm) <= 0.0000011920929 )
    {
      if ( !*(_BYTE *)a2 )
      {
        v8 = *((_BYTE *)this + 396) == 0;
        *((_BYTE *)this + 397) = 1;
        *((_BYTE *)this + 396) = v8;
        *((_DWORD *)this + 8) = v4 + 1;
      }
    }
    else if ( CTrimPathOperation::ShouldSplitCurrentSegment(this) )
    {
      do
      {
        HIDWORD(v6) = 0;
        *(float *)&v6 = fmaxf(
                          0.0,
                          (float)(*((float *)this + *((unsigned int *)this + 8) + 6)
                                - (float)(*((float *)this + 11) - *((float *)a2 + 1)))
                        / *((float *)a2 + 1));
        if ( *((_BYTE *)this + 396) )
        {
          CTrimPathOperation::TrimToEndAt(this, a2, *(float *)&v6);
        }
        else
        {
          CTrimPathOperation::TrimToStartAt(this, a2, v6);
        }
      }
      while ( CTrimPathOperation::ShouldSplitCurrentSegment(this) );
      goto LABEL_9;
    }
    if ( !*((_BYTE *)this + 396) )
    {
LABEL_9:
      CTrimPathOperation::UpdateCurrentEndPoint(this, a2);
      return 1;
    }
LABEL_15:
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
    goto LABEL_9;
  }
  if ( *((_BYTE *)this + 396) )
  {
    goto LABEL_15;
  }
  return 0;
}
