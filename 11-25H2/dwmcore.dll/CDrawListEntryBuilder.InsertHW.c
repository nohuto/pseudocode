/*
 * XREFs of ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 * Callers:
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??1?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??9@YA_NAEBVCMilPoint2F@@0@Z
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?ConvertContextDependentClipToLocal@CCpuClip@@AEAAJXZ
 *     ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?Transform_AxisAlignedPreserving@CRoundedRectangleGeometryData@@SAXAEBU1@AEBVCMILMatrix@@PEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawListEntryBuilder::InsertHW(
        CDrawListEntryBuilder *this,
        struct PrimitiveGeometryDesc *a2,
        struct PrimitiveVertexAttributesDesc *a3,
        __int64 a4,
        char a5)
{
  signed __int32 BuiltHWPrimitiveEntry; // r14d
  LPVOID *p_lpMem; // rbx
  struct PrimitiveGeometryDesc *v8; // rsi
  struct CPrimitiveColor *v10; // r13
  int v11; // ebx
  int v12; // r12d
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  int ***v17; // r14
  int **v18; // rcx
  _BYTE *v19; // rbx
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  char v22; // al
  _DWORD *v23; // r12
  _DWORD *v24; // rbx
  int v25; // eax
  int *v26; // rax
  bool (__fastcall *v27)(CRectanglesShape *__hidden, unsigned int *); // rax
  __int64 v28; // rax
  __int64 *v29; // r12
  FLOAT v30; // xmm1_4
  __int64 v31; // r9
  FLOAT v32; // xmm0_4
  FLOAT v33; // xmm1_4
  unsigned int v34; // xmm0_4
  __int64 v35; // r10
  __m128 v36; // xmm0
  __m128 v37; // xmm1
  __m128 v38; // xmm0
  __m128 v39; // xmm1
  char v40; // al
  __m128 v41; // xmm1
  __int128 v42; // xmm0
  __m128 v43; // xmm1
  __m128 v44; // xmm1
  bool v45; // zf
  __int32 v46; // xmm1_4
  __int32 v47; // xmm0_4
  __int32 v48; // xmm1_4
  int v49; // xmm0_4
  int v50; // xmm1_4
  __int64 v51; // r9
  int v52; // xmm1_4
  __int32 v53; // xmm2_4
  __int64 v54; // rcx
  DWORD v55; // r9d
  unsigned int v56; // ebx
  unsigned int v57; // [rsp+20h] [rbp-E0h]
  char v58; // [rsp+30h] [rbp-D0h]
  char v59; // [rsp+30h] [rbp-D0h]
  int v60; // [rsp+34h] [rbp-CCh] BYREF
  int v61; // [rsp+38h] [rbp-C8h]
  __int64 v62; // [rsp+40h] [rbp-C0h]
  __int128 v63; // [rsp+48h] [rbp-B8h] BYREF
  __m256i v64; // [rsp+58h] [rbp-A8h]
  _BYTE v65[20]; // [rsp+78h] [rbp-88h]
  __int128 v66; // [rsp+90h] [rbp-70h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-60h]
  __int128 v68; // [rsp+B0h] [rbp-50h]
  __m128 v69; // [rsp+C0h] [rbp-40h]
  int v70; // [rsp+D0h] [rbp-30h]
  _DWORD v71[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v72; // [rsp+E8h] [rbp-18h]
  int v73; // [rsp+F0h] [rbp-10h]
  int v74; // [rsp+F4h] [rbp-Ch]
  __int128 v75; // [rsp+F8h] [rbp-8h]
  __int64 v76; // [rsp+108h] [rbp+8h]
  unsigned __int64 v77; // [rsp+110h] [rbp+10h]
  int v78; // [rsp+118h] [rbp+18h]
  __int64 v79; // [rsp+11Ch] [rbp+1Ch]
  D2D1_MATRIX_3X2_F matrix; // [rsp+128h] [rbp+28h] BYREF
  LPVOID lpMem; // [rsp+150h] [rbp+50h] BYREF
  _BYTE *v82; // [rsp+158h] [rbp+58h]
  __int64 *v83; // [rsp+160h] [rbp+60h]
  _BYTE v84[216]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v85; // [rsp+240h] [rbp+140h] BYREF

  BuiltHWPrimitiveEntry = 0;
  p_lpMem = (LPVOID *)a4;
  v8 = a2;
  if ( !a3 )
  {
    v10 = 0LL;
    goto LABEL_3;
  }
  a2 = (struct PrimitiveGeometryDesc *)*((_QWORD *)a3 + 3);
  v10 = (struct CPrimitiveColor *)*((_QWORD *)a3 + 2);
  if ( !a2 )
  {
LABEL_3:
    if ( !*((_BYTE *)this + 4493) )
    {
      goto LABEL_4;
    }
    BuiltHWPrimitiveEntry = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(this, (int)a2, 0LL, 0LL);
    if ( BuiltHWPrimitiveEntry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BuiltHWPrimitiveEntry, 0x230u, 0LL);
      return (unsigned int)BuiltHWPrimitiveEntry;
    }
    *((_BYTE *)this + 4493) = 0;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 4493) || operator!=((float *)this + 1118, (float *)a2, (__int64)a3, a4) )
  {
    BuiltHWPrimitiveEntry = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(this, (int)a2, 0LL, 0LL);
    if ( BuiltHWPrimitiveEntry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BuiltHWPrimitiveEntry, 0x228u, 0LL);
      return (unsigned int)BuiltHWPrimitiveEntry;
    }
    *((_BYTE *)this + 4493) = 1;
    *((_QWORD *)this + 559) = **((_QWORD **)a3 + 3);
  }
LABEL_4:
  lpMem = v84;
  v82 = v84;
  v83 = &v85;
  if ( p_lpMem )
  {
    v22 = a5;
    goto LABEL_32;
  }
  if ( !*((_BYTE *)this + 4491) || (*((_BYTE *)v8 + 24) & 1) != 0 )
  {
    goto LABEL_18;
  }
  v11 = CCommonRegistryData::MegaRectSize;
  v12 = 0;
  v13 = *(float *)v8;
  v14 = *((float *)v8 + 2);
  if ( !CCommonRegistryData::MegaRectSize )
  {
    v11 = 1;
  }
  if ( v14 < v13 || (v15 = *((float *)v8 + 3), v15 < *((float *)v8 + 1)) )
  {
    v16 = 0.0;
  }
  else
  {
    v16 = (float)(v15 - *((float *)v8 + 1)) * (float)(v14 - v13);
  }
  if ( v16 < (float)v11 )
  {
    goto LABEL_16;
  }
  v17 = (int ***)*((_QWORD *)this + 2);
  v18 = *v17;
  if ( *v17 )
  {
    if ( !v17[2] )
    {
      if ( v18 )
      {
        v26 = *v18;
        v60 = 0;
        v27 = (bool (__fastcall *)(CRectanglesShape *__hidden, unsigned int *))*((_QWORD *)v26 + 8);
        if ( v27 == CRoundedRectangleShape::IsRectangles )
        {
          if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(v18[2] + 4)) )
          {
            goto LABEL_49;
          }
          v60 = 1;
        }
        else
        {
          if ( v27 == CRectanglesShape::IsRectangles )
          {
            v28 = ((char *)v18[3] - (char *)v18[2]) >> 4;
            v60 = v28;
          }
          else if ( v27 == CRegionShape::IsRectangles )
          {
            LODWORD(v28) = FastRegion::CRegion::GetRectangleCount(v18 + 2);
            v60 = v28;
          }
          else
          {
            LODWORD(v28) = ((__int64 (__fastcall *)(int **, int *))v27)(v18, &v60);
            if ( !(_BYTE)v28 )
            {
              goto LABEL_49;
            }
            LODWORD(v28) = v60;
          }
          if ( (_DWORD)v28 != 1 )
          {
LABEL_49:
            v70 = 0;
            BuiltHWPrimitiveEntry = 0;
            v29 = (__int64 *)*((_QWORD *)this + 2);
            if ( *((_BYTE *)v29 + 108) )
            {
              if ( !v29[2] )
              {
                LODWORD(v28) = CCpuClip::ConvertContextDependentClipToLocal(*((CCpuClip **)this + 2));
                BuiltHWPrimitiveEntry = v28;
                if ( (int)v28 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x85u, 0LL);
                  v12 = BuiltHWPrimitiveEntry;
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BuiltHWPrimitiveEntry, 0x81Du, 0LL);
                  goto LABEL_74;
                }
              }
              LOBYTE(v28) = -86;
              v35 = v29[2];
              v12 = BuiltHWPrimitiveEntry;
              v61 = v28;
              LOBYTE(v70) = -86;
              v66 = _xmm;
              v42 = _xmm;
              v40 = BYTE1(v70) & 0xC0 | 0x29;
              v67 = _xmm;
              v44 = *(__m128 *)&_xmm.r;
              BYTE1(v70) = v40;
              v62 = v35;
            }
            else
            {
              v30 = *((float *)v29 + 9);
              v31 = *v29;
              matrix.m11 = *((FLOAT *)v29 + 8);
              v32 = *((float *)v29 + 12);
              matrix.m12 = v30;
              v33 = *((float *)v29 + 13);
              matrix.m21 = v32;
              v34 = *((_DWORD *)v29 + 20);
              matrix.m22 = v33;
              *(_QWORD *)&matrix.m[2][0] = __PAIR64__(*((_DWORD *)v29 + 21), v34);
              v62 = v31;
              D2D1InvertMatrix(&matrix);
              v35 = v62;
              *(_OWORD *)&v64.m256i_u64[1] = 0LL;
              *(_QWORD *)&v65[12] = 0x28083F800000LL;
              v36 = (__m128)(unsigned __int64)v63;
              *(_DWORD *)&v65[8] = 0;
              v12 = 0;
              v36.m128_f32[0] = matrix.m11;
              v37 = *(__m128 *)v64.m256i_i8;
              v64.m256i_i64[3] = 1065353216LL;
              v38 = _mm_shuffle_ps(v36, v36, 225);
              v37.m128_f32[0] = matrix.m21;
              v61 = 10248;
              v39 = _mm_shuffle_ps(v37, v37, 225);
              v38.m128_f32[0] = matrix.m12;
              v39.m128_f32[0] = matrix.m22;
              *(__m128 *)v64.m256i_i8 = _mm_shuffle_ps(v39, v39, 225);
              v70 = 10248;
              v40 = 40;
              v67 = *(_OWORD *)v64.m256i_i8;
              v41 = *(__m128 *)v65;
              v63 = (__int128)_mm_shuffle_ps(v38, v38, 225);
              v41.m128_f32[0] = matrix.dx;
              v66 = v63;
              v42 = *(_OWORD *)&v64.m256i_u64[2];
              v43 = _mm_shuffle_ps(v41, v41, 225);
              v43.m128_f32[0] = matrix.dy;
              v44 = _mm_shuffle_ps(v43, v43, 225);
              *(__m128 *)v65 = v44;
            }
            v45 = *((_BYTE *)this + 4489) == 0;
            v59 = v40;
            v69 = v44;
            v68 = v42;
            if ( !v45 )
            {
              v46 = *((_DWORD *)this + 9);
              LODWORD(v63) = *((_DWORD *)this + 8);
              v47 = *((_DWORD *)this + 10);
              *(_QWORD *)&v65[12] = 1065353216LL;
              v64.m256i_i32[0] = v47;
              DWORD1(v63) = v46;
              v48 = *((_DWORD *)this + 11);
              *(_OWORD *)&v64.m256i_u64[1] = 0LL;
              *((_QWORD *)&v63 + 1) = 0LL;
              v49 = *((_DWORD *)this + 12);
              v64.m256i_i32[1] = v48;
              v50 = *((_DWORD *)this + 13);
              *(_DWORD *)v65 = v49;
              *(_DWORD *)&v65[4] = v50;
              v64.m256i_i64[3] = 1065353216LL;
              *(_DWORD *)&v65[8] = 0;
              *(_WORD *)&v65[16] = 10248;
              CMILMatrix::Multiply((__m128 *)&v66, (__m128 *)&v63);
              v59 = BYTE1(v70);
              v61 = (unsigned __int8)v70;
            }
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35) )
            {
              if ( (char)v61 >> 6 == 1 )
              {
                goto LABEL_85;
              }
              if ( (char)v61 >> 6 < 0 )
              {
                v51 = v62;
LABEL_57:
                v52 = v67;
                v53 = DWORD1(v66);
LABEL_58:
                v54 = *(_QWORD *)(v51 + 16);
                v79 = 0x28083F800000LL;
                v71[0] = v66;
                v73 = v52;
                v74 = DWORD1(v67);
                v75 = 0LL;
                *(_DWORD *)v65 = 0;
                v77 = v69.m128_u64[0];
                v71[1] = v53;
                v72 = 0LL;
                v76 = 1065353216LL;
                v78 = 0;
                CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
                  (const struct CRoundedRectangleGeometryData *)(v54 + 16),
                  (const struct CMILMatrix *)v71,
                  (struct CRoundedRectangleGeometryData *)&v63);
                CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
                  v11,
                  (float *)v8,
                  0x3030303u,
                  (__int64)&v63,
                  (detail::liberal_expansion_policy *)&lpMem);
                goto LABEL_17;
              }
              if ( (char)(4 * v59) >> 6 != 1 )
              {
                if ( (char)(4 * v59) >> 6 < 0 )
                {
                  goto LABEL_65;
                }
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                    (float)((float)((float)(COERCE_FLOAT(HIDWORD(v67) & _xmm) * 61440.0)
                                                  + (float)(COERCE_FLOAT(HIDWORD(v66) & _xmm) * 61440.0))
                                          + COERCE_FLOAT(v69.m128_i32[3] & _xmm))
                                  - 1.0) & _xmm) < 0.000081380211 )
                {
                  BYTE1(v70) = v59 | 0x30;
LABEL_65:
                  v53 = DWORD1(v66);
                  v51 = v62;
                  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v66 + 1) - 0.0) & _xmm) < 0.000081380211 )
                  {
                    v52 = v67;
                    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v67 - 0.0) & _xmm) < 0.000081380211 )
                    {
                      goto LABEL_58;
                    }
                    LOBYTE(v70) = v61 & 0x3F | 0x40;
                    goto LABEL_85;
                  }
                  goto LABEL_66;
                }
                BYTE1(v70) = v59 & 0xCF | 0x10;
              }
LABEL_66:
              LOBYTE(v70) = v61 & 0x3F | 0x40;
LABEL_85:
              if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)&v66) )
              {
                goto LABEL_17;
              }
              goto LABEL_57;
            }
LABEL_16:
            BuiltHWPrimitiveEntry = v12;
            if ( v12 >= 0 )
            {
              goto LABEL_17;
            }
LABEL_74:
            v55 = v12;
            v57 = 573;
            goto LABEL_75;
          }
        }
      }
      if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(v17 + 4)) )
      {
        BuiltHWPrimitiveEntry = 0;
        goto LABEL_17;
      }
      goto LABEL_49;
    }
LABEL_61:
    if ( CShapePtr::IsAxisAlignedRectangle(v17 + 2) )
    {
      goto LABEL_16;
    }
    goto LABEL_49;
  }
  if ( v17[2] )
  {
    goto LABEL_61;
  }
  BuiltHWPrimitiveEntry = 0;
LABEL_17:
  if ( v82 == lpMem )
  {
LABEL_18:
    BuiltHWPrimitiveEntry = CDrawListEntryBuilder::AppendHWPrimitive(this, (struct D2D_RECT_F *)v8, a3);
    if ( BuiltHWPrimitiveEntry >= 0 )
    {
      goto LABEL_19;
    }
    v57 = 586;
LABEL_88:
    v55 = BuiltHWPrimitiveEntry;
LABEL_75:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, v57, 0LL);
    detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::~vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>((__int64)&lpMem);
    return (unsigned int)BuiltHWPrimitiveEntry;
  }
  p_lpMem = &lpMem;
  v22 = 0;
LABEL_32:
  v23 = p_lpMem[1];
  v24 = *p_lpMem;
  v58 = v22;
  if ( v23 != v24 )
  {
    memset(&matrix, 0, 32);
    while ( v24 != v23 )
    {
      if ( !v22 || !*((_BYTE *)v24 + 20) )
      {
        v25 = *((_DWORD *)v8 + 4);
        *(_OWORD *)&matrix.m11 = *(_OWORD *)v24;
        LODWORD(matrix.dx) = v24[4] & v25;
        BuiltHWPrimitiveEntry = CDrawListEntryBuilder::AppendHWPrimitive(this, (struct D2D_RECT_F *)&matrix, a3);
        if ( BuiltHWPrimitiveEntry < 0 )
        {
          v57 = 600;
          goto LABEL_88;
        }
        v22 = v58;
      }
      v24 += 6;
    }
  }
LABEL_19:
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v82 - (_BYTE *)lpMem) >> 3) )
  {
    v82 -= 8 * ((v82 - (_BYTE *)lpMem) >> 3);
  }
  v19 = lpMem;
  lpMem = 0LL;
  if ( v19 != v84 && v19 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v19);
  }
  if ( !v10 && (*((_DWORD *)this + 6) & 0x800) == 0 )
  {
    return (unsigned int)BuiltHWPrimitiveEntry;
  }
  result = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(this, (int)a2, v10, (const struct _D3DCOLORVALUE *)a3);
  v56 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0x262u, 0LL);
    return v56;
  }
  return result;
}
