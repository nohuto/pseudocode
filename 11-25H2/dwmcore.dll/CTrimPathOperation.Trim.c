/*
 * XREFs of ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callers:
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@$$QEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 *     ??0CPathLengthOperation@@QEAA@XZ
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@PEAVCPathData@@@Z
 *     ?GetLength@CPathLengthOperation@@QEAAMPEBVCPathData@@@Z
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     ?IsSimpleGeometry@CPathData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 *     ?ShouldSplitCurrentSegment@CTrimPathOperation@@AEBA_NXZ
 *     ?TrimToEndAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 *     ?TrimToStartAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 *     ?UpdateCurrentEndPoint@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     fmodf_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CTrimPathOperation::Trim(
        CTrimPathOperation *this,
        const struct CPathData *a2,
        float a3,
        float a4,
        float a5,
        struct CPathData **a6)
{
  float v8; // xmm9_4
  float v9; // xmm8_4
  float v10; // xmm6_4
  __int64 v11; // r15
  struct CPathData *v12; // rbx
  float v13; // xmm8_4
  float v14; // xmm0_4
  float v15; // xmm6_4
  float v16; // xmm0_4
  CPathLengthOperation *v17; // rax
  float Length; // xmm0_4
  unsigned __int64 v19; // rdi
  __int64 v20; // r12
  __int64 v21; // rcx
  float v22; // xmm1_4
  double v23; // xmm2_8
  CTrimPathOperation *v24; // rcx
  void *v25; // rax
  __int64 v26; // rax
  struct CPathData *v27; // rdi
  unsigned int v28; // edi
  bool v30; // zf
  unsigned int Size; // eax
  void *v32; // rax
  CPolygonBuilder *v33; // rax
  char v34; // al
  char v35; // al
  int v36; // xmm1_4
  unsigned int v37; // [rsp+28h] [rbp-E0h]
  CPolygonBuilder *v38; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v39; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h]
  _BYTE v41[224]; // [rsp+58h] [rbp-B0h] BYREF

  v8 = fminf(1.0, fmaxf(a4, 0.0));
  v9 = fminf(1.0, fmaxf(a3, 0.0));
  v10 = v8 - v9;
  if ( (float)(v8 - v9) < 0.0 )
  {
    v10 = v10 + 1.0;
  }
  v11 = *((_QWORD *)a2 + 5);
  v12 = 0LL;
  v38 = 0LL;
  if ( !CPathData::IsSimpleGeometry(a2) )
  {
    v28 = -2003304315;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980085, 0xA5u, 0LL);
    goto LABEL_31;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v10 - 1.0) & _xmm) < 0.0000011920929 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(const struct CPathData *))(*(_QWORD *)a2 + 8LL))(a2);
      v12 = a2;
    }
    goto LABEL_41;
  }
  if ( COERCE_FLOAT(LODWORD(v10) & _xmm) < 0.0000011920929 )
  {
    v32 = MIDL_user_allocate(0x48uLL);
    if ( v32 )
    {
      *((_QWORD *)&v39 + 1) = 0LL;
      v40 = 0LL;
      v33 = (CPolygonBuilder *)CPathData::CPathData((__int64)v32, v11, (size_t *)&v39 + 1);
    }
    else
    {
      v33 = 0LL;
    }
    Microsoft::WRL::ComPtr<CPathData>::operator=(&v38, v33);
    v12 = v38;
    if ( !v38 )
    {
      v37 = 179;
LABEL_53:
      v28 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, v37, 0LL);
      goto LABEL_31;
    }
LABEL_41:
    v28 = 0;
    goto LABEL_31;
  }
  v13 = fmodf_0(v9 + a5, 1.0);
  v14 = fmodf_0(v8 + a5, 1.0);
  v15 = v14;
  if ( v13 < 0.0 )
  {
    v13 = v13 + 1.0;
  }
  if ( v14 < 0.0 )
  {
    v15 = v14 + 1.0;
  }
  *((_BYTE *)this + 396) = 0;
  if ( v13 > v15 )
  {
    v16 = v13;
    *((_BYTE *)this + 396) = 1;
    v13 = v15;
    v15 = v16;
  }
  v17 = CPathLengthOperation::CPathLengthOperation((CPathLengthOperation *)v41);
  Length = CPathLengthOperation::GetLength(v17, a2);
  *((float *)this + 6) = Length * v13;
  *((float *)this + 7) = Length * v15;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 397) = 1;
  if ( *(_QWORD *)this != *((_QWORD *)this + 1) )
  {
    *((_QWORD *)this + 1) = *(_QWORD *)this;
  }
  v19 = *((_QWORD *)a2 + 2);
  v20 = *((_QWORD *)a2 + 3);
  while ( v19 != v20 )
  {
    if ( *(_BYTE *)v19 != 1 )
    {
      if ( !*(_BYTE *)v19 )
      {
        *((_QWORD *)this + 6) = *(_QWORD *)v19;
        *((_QWORD *)this + 7) = *(_QWORD *)(v19 + 8);
      }
LABEL_19:
      v21 = *((unsigned int *)this + 8);
      if ( (unsigned int)v21 >= 2 )
      {
        if ( !*((_BYTE *)this + 396) )
        {
          break;
        }
      }
      else
      {
        v22 = *((float *)this + 11) + *(float *)(v19 + 4);
        *((float *)this + 11) = v22;
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + v21 + 6) - v22) & _xmm) <= 0.0000011920929 )
        {
          if ( !*(_BYTE *)v19 )
          {
            v30 = *((_BYTE *)this + 396) == 0;
            *((_BYTE *)this + 397) = 1;
            *((_BYTE *)this + 396) = v30;
            *((_DWORD *)this + 8) = v21 + 1;
          }
        }
        else if ( CTrimPathOperation::ShouldSplitCurrentSegment(this) )
        {
          do
          {
            HIDWORD(v23) = 0;
            *(float *)&v23 = fmaxf(
                               0.0,
                               (float)(*((float *)this + *((unsigned int *)this + 8) + 6)
                                     - (float)(*((float *)this + 11) - *(float *)(v19 + 4)))
                             / *(float *)(v19 + 4));
            if ( *((_BYTE *)this + 396) )
            {
              CTrimPathOperation::TrimToEndAt(this, (const struct Path::Segment *)v19, *(float *)&v23);
            }
            else
            {
              CTrimPathOperation::TrimToStartAt(this, (const struct Path::Segment *)v19, v23);
            }
          }
          while ( CTrimPathOperation::ShouldSplitCurrentSegment(this) );
LABEL_25:
          CTrimPathOperation::UpdateCurrentEndPoint(v24, (const struct Path::Segment *)v19);
          goto LABEL_26;
        }
      }
      if ( *((_BYTE *)this + 396) )
      {
        Size = Path::Segment::GetSize(*(_BYTE *)v19);
        if ( !v19 && Size || v19 > v19 + Size )
        {
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
          __debugbreak();
        }
        std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
          (__int64)this,
          *((_BYTE **)this + 1),
          (const void *)v19,
          Size);
      }
      v24 = this;
      goto LABEL_25;
    }
    if ( !*(_BYTE *)(v19 + 2) )
    {
      goto LABEL_19;
    }
    if ( COERCE_FLOAT(*(_DWORD *)(v19 + 4) & _xmm) >= 0.0000011920929 )
    {
      Path::Segment::Segment((unsigned __int8 *)&v39 + 8, 2u);
      v35 = *(_BYTE *)(v19 + 1);
      v36 = *((_DWORD *)this + 14);
      HIDWORD(v39) = *(_DWORD *)(v19 + 4);
      HIDWORD(v40) = *((_DWORD *)this + 15);
      LODWORD(v40) = v36;
      BYTE9(v39) = v35;
      CTrimPathOperation::ProcessSegment(this, (const struct Path::Segment *)((char *)&v39 + 8));
    }
    v38 = *(CPolygonBuilder **)v19;
    v34 = *((_BYTE *)this + 397);
    HIDWORD(v38) = 0;
    BYTE2(v38) = v34;
    if ( !CTrimPathOperation::ProcessSegment(this, (const struct Path::Segment *)&v38) )
    {
      break;
    }
LABEL_26:
    v19 += (unsigned int)Path::Segment::GetSize(*(_BYTE *)v19);
  }
  v25 = MIDL_user_allocate(0x48uLL);
  if ( !v25 || (v26 = CPathData::CPathData((__int64)v25, v11, (__int64)this), (v27 = (struct CPathData *)v26) == 0LL) )
  {
    v37 = 243;
    goto LABEL_53;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
  v12 = v27;
  v28 = 0;
LABEL_31:
  *a6 = v12;
  return v28;
}
