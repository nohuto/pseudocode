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
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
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
  __int64 v17; // r14
  CShape *v18; // rcx
  _BYTE *v19; // rbx
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  char v22; // al
  _DWORD *v23; // r12
  _DWORD *v24; // rbx
  int v25; // eax
  __int64 *v26; // r12
  FLOAT v27; // xmm1_4
  __int64 v28; // r9
  FLOAT v29; // xmm0_4
  FLOAT v30; // xmm1_4
  unsigned int v31; // xmm0_4
  __int64 v32; // r10
  __m128 v33; // xmm0
  __m128 v34; // xmm1
  __m128 v35; // xmm0
  __m128 v36; // xmm1
  char v37; // al
  __m128 v38; // xmm1
  __int128 v39; // xmm0
  __m128 v40; // xmm1
  __m128 v41; // xmm1
  bool v42; // zf
  __int32 v43; // xmm1_4
  __int32 v44; // xmm0_4
  __int32 v45; // xmm1_4
  int v46; // xmm0_4
  int v47; // xmm1_4
  __int64 v48; // r9
  int v49; // xmm1_4
  __int32 v50; // xmm2_4
  __int64 v51; // rcx
  signed __int32 v52; // eax
  DWORD v53; // r9d
  unsigned int v54; // ebx
  unsigned int v55; // [rsp+20h] [rbp-E0h]
  char v56; // [rsp+30h] [rbp-D0h]
  char v57; // [rsp+30h] [rbp-D0h]
  char v58; // [rsp+34h] [rbp-CCh]
  __int64 v59; // [rsp+38h] [rbp-C8h]
  __int128 v60; // [rsp+40h] [rbp-C0h] BYREF
  __m256i v61; // [rsp+50h] [rbp-B0h]
  _BYTE v62[20]; // [rsp+70h] [rbp-90h]
  __int128 v63; // [rsp+90h] [rbp-70h] BYREF
  __int128 v64; // [rsp+A0h] [rbp-60h]
  __int128 v65; // [rsp+B0h] [rbp-50h]
  __m128 v66; // [rsp+C0h] [rbp-40h]
  int v67; // [rsp+D0h] [rbp-30h]
  _DWORD v68[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v69; // [rsp+E8h] [rbp-18h]
  int v70; // [rsp+F0h] [rbp-10h]
  int v71; // [rsp+F4h] [rbp-Ch]
  __int128 v72; // [rsp+F8h] [rbp-8h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  unsigned __int64 v74; // [rsp+110h] [rbp+10h]
  int v75; // [rsp+118h] [rbp+18h]
  __int64 v76; // [rsp+11Ch] [rbp+1Ch]
  D2D1_MATRIX_3X2_F matrix; // [rsp+128h] [rbp+28h] BYREF
  LPVOID lpMem; // [rsp+150h] [rbp+50h] BYREF
  _BYTE *v79; // [rsp+158h] [rbp+58h]
  __int64 *v80; // [rsp+160h] [rbp+60h]
  _BYTE v81[216]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v82; // [rsp+240h] [rbp+140h] BYREF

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
  lpMem = v81;
  v79 = v81;
  v80 = &v82;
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
  v17 = *((_QWORD *)this + 2);
  v18 = *(CShape **)v17;
  if ( *(_QWORD *)v17 )
  {
    if ( !*(_QWORD *)(v17 + 16) )
    {
      if ( (!v18 || CShape::IsAxisAlignedRectangle(v18))
        && CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(v17 + 32)) )
      {
        BuiltHWPrimitiveEntry = 0;
        goto LABEL_17;
      }
      goto LABEL_42;
    }
LABEL_54:
    if ( CShapePtr::IsAxisAlignedRectangle((int ***)(v17 + 16)) )
    {
      goto LABEL_16;
    }
LABEL_42:
    v67 = 0;
    BuiltHWPrimitiveEntry = 0;
    v26 = (__int64 *)*((_QWORD *)this + 2);
    if ( *((_BYTE *)v26 + 108) )
    {
      if ( !v26[2] )
      {
        v52 = CCpuClip::ConvertContextDependentClipToLocal(*((CCpuClip **)this + 2));
        BuiltHWPrimitiveEntry = v52;
        if ( v52 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x85u, 0LL);
          v12 = BuiltHWPrimitiveEntry;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BuiltHWPrimitiveEntry, 0x81Du, 0LL);
          goto LABEL_67;
        }
      }
      v32 = v26[2];
      v12 = BuiltHWPrimitiveEntry;
      v58 = -86;
      LOBYTE(v67) = -86;
      v63 = _xmm;
      v39 = _xmm;
      v37 = BYTE1(v67) & 0xC0 | 0x29;
      v64 = _xmm;
      v41 = *(__m128 *)&_xmm.r;
      BYTE1(v67) = v37;
      v59 = v32;
    }
    else
    {
      v27 = *((float *)v26 + 9);
      v28 = *v26;
      matrix.m11 = *((FLOAT *)v26 + 8);
      v29 = *((float *)v26 + 12);
      matrix.m12 = v27;
      v30 = *((float *)v26 + 13);
      matrix.m21 = v29;
      v31 = *((_DWORD *)v26 + 20);
      matrix.m22 = v30;
      *(_QWORD *)&matrix.m[2][0] = __PAIR64__(*((_DWORD *)v26 + 21), v31);
      v59 = v28;
      D2D1InvertMatrix(&matrix);
      v32 = v59;
      *(_OWORD *)&v61.m256i_u64[1] = 0LL;
      *(_QWORD *)&v62[12] = 0x28083F800000LL;
      v33 = (__m128)(unsigned __int64)v60;
      *(_DWORD *)&v62[8] = 0;
      v12 = 0;
      v33.m128_f32[0] = matrix.m11;
      v34 = *(__m128 *)v61.m256i_i8;
      v61.m256i_i64[3] = 1065353216LL;
      v35 = _mm_shuffle_ps(v33, v33, 225);
      v34.m128_f32[0] = matrix.m21;
      v58 = 8;
      v36 = _mm_shuffle_ps(v34, v34, 225);
      v35.m128_f32[0] = matrix.m12;
      v36.m128_f32[0] = matrix.m22;
      *(__m128 *)v61.m256i_i8 = _mm_shuffle_ps(v36, v36, 225);
      v67 = 10248;
      v37 = 40;
      v64 = *(_OWORD *)v61.m256i_i8;
      v38 = *(__m128 *)v62;
      v60 = (__int128)_mm_shuffle_ps(v35, v35, 225);
      v38.m128_f32[0] = matrix.dx;
      v63 = v60;
      v39 = *(_OWORD *)&v61.m256i_u64[2];
      v40 = _mm_shuffle_ps(v38, v38, 225);
      v40.m128_f32[0] = matrix.dy;
      v41 = _mm_shuffle_ps(v40, v40, 225);
      *(__m128 *)v62 = v41;
    }
    v42 = *((_BYTE *)this + 4489) == 0;
    v57 = v37;
    v66 = v41;
    v65 = v39;
    if ( !v42 )
    {
      v43 = *((_DWORD *)this + 9);
      LODWORD(v60) = *((_DWORD *)this + 8);
      v44 = *((_DWORD *)this + 10);
      *(_QWORD *)&v62[12] = 1065353216LL;
      v61.m256i_i32[0] = v44;
      DWORD1(v60) = v43;
      v45 = *((_DWORD *)this + 11);
      *(_OWORD *)&v61.m256i_u64[1] = 0LL;
      *((_QWORD *)&v60 + 1) = 0LL;
      v46 = *((_DWORD *)this + 12);
      v61.m256i_i32[1] = v45;
      v47 = *((_DWORD *)this + 13);
      *(_DWORD *)v62 = v46;
      *(_DWORD *)&v62[4] = v47;
      v61.m256i_i64[3] = 1065353216LL;
      *(_DWORD *)&v62[8] = 0;
      *(_WORD *)&v62[16] = 10248;
      CMILMatrix::Multiply((__m128 *)&v63, (__m128 *)&v60);
      v57 = BYTE1(v67);
      v58 = v67;
    }
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32) )
    {
      if ( v58 >> 6 == 1 )
      {
        goto LABEL_78;
      }
      if ( v58 >> 6 < 0 )
      {
        v48 = v59;
LABEL_50:
        v49 = v64;
        v50 = DWORD1(v63);
LABEL_51:
        v51 = *(_QWORD *)(v48 + 16);
        v76 = 0x28083F800000LL;
        v68[0] = v63;
        v70 = v49;
        v71 = DWORD1(v64);
        v72 = 0LL;
        *(_DWORD *)v62 = 0;
        v74 = v66.m128_u64[0];
        v68[1] = v50;
        v69 = 0LL;
        v73 = 1065353216LL;
        v75 = 0;
        CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
          (const struct CRoundedRectangleGeometryData *)(v51 + 16),
          (const struct CMILMatrix *)v68,
          (struct CRoundedRectangleGeometryData *)&v60);
        CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
          v11,
          (float *)v8,
          0x3030303u,
          (__int64)&v60,
          (detail::liberal_expansion_policy *)&lpMem);
        goto LABEL_17;
      }
      if ( (char)(4 * v57) >> 6 != 1 )
      {
        if ( (char)(4 * v57) >> 6 < 0 )
        {
          goto LABEL_58;
        }
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(HIDWORD(v64) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(HIDWORD(v63) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(v66.m128_i32[3] & _xmm))
                          - 1.0) & _xmm) < 0.000081380211 )
        {
          BYTE1(v67) = v57 | 0x30;
LABEL_58:
          v50 = DWORD1(v63);
          v48 = v59;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v63 + 1) - 0.0) & _xmm) < 0.000081380211 )
          {
            v49 = v64;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v64 - 0.0) & _xmm) < 0.000081380211 )
            {
              goto LABEL_51;
            }
            LOBYTE(v67) = v58 & 0x3F | 0x40;
            goto LABEL_78;
          }
          goto LABEL_59;
        }
        BYTE1(v67) = v57 & 0xCF | 0x10;
      }
LABEL_59:
      LOBYTE(v67) = v58 & 0x3F | 0x40;
LABEL_78:
      if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)&v63) )
      {
        goto LABEL_17;
      }
      goto LABEL_50;
    }
LABEL_16:
    BuiltHWPrimitiveEntry = v12;
    if ( v12 >= 0 )
    {
      goto LABEL_17;
    }
LABEL_67:
    v53 = v12;
    v55 = 573;
    goto LABEL_68;
  }
  if ( *(_QWORD *)(v17 + 16) )
  {
    goto LABEL_54;
  }
  BuiltHWPrimitiveEntry = 0;
LABEL_17:
  if ( v79 == lpMem )
  {
LABEL_18:
    BuiltHWPrimitiveEntry = CDrawListEntryBuilder::AppendHWPrimitive(this, (struct D2D_RECT_F *)v8, a3);
    if ( BuiltHWPrimitiveEntry >= 0 )
    {
      goto LABEL_19;
    }
    v55 = 586;
LABEL_81:
    v53 = BuiltHWPrimitiveEntry;
LABEL_68:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, v55, 0LL);
    detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::~vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>((__int64)&lpMem);
    return (unsigned int)BuiltHWPrimitiveEntry;
  }
  p_lpMem = &lpMem;
  v22 = 0;
LABEL_32:
  v23 = p_lpMem[1];
  v24 = *p_lpMem;
  v56 = v22;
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
          v55 = 600;
          goto LABEL_81;
        }
        v22 = v56;
      }
      v24 += 6;
    }
  }
LABEL_19:
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v79 - (_BYTE *)lpMem) >> 3) )
  {
    v79 -= 8 * ((v79 - (_BYTE *)lpMem) >> 3);
  }
  v19 = lpMem;
  lpMem = 0LL;
  if ( v19 != v81 && v19 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v19);
  }
  if ( !v10 && (*((_DWORD *)this + 6) & 0x800) == 0 )
  {
    return (unsigned int)BuiltHWPrimitiveEntry;
  }
  result = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(this, (int)a2, v10, (const struct _D3DCOLORVALUE *)a3);
  v54 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0x262u, 0LL);
    return v54;
  }
  return result;
}
