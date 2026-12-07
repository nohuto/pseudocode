/*
 * XREFs of ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 * Callers:
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?ConvertContextDependentClipToLocal@CCpuClip@@AEAAJXZ
 *     ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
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
        struct D2D_RECT_F *a2,
        struct PrimitiveVertexAttributesDesc *a3,
        LPVOID *p_lpMem,
        char a5)
{
  signed __int32 BuiltHWPrimitiveEntry; // r14d
  float *v10; // rax
  int v11; // ebx
  int v12; // r13d
  float right; // xmm1_4
  float left; // xmm3_4
  float top; // xmm2_4
  float bottom; // xmm0_4
  float v17; // xmm1_4
  __int64 **v18; // rdi
  __int64 *v19; // r8
  __int64 **v20; // rcx
  __int64 v21; // rax
  __int64 *v22; // rcx
  __int64 v23; // rdi
  FLOAT v24; // xmm1_4
  _QWORD *v25; // r14
  FLOAT v26; // xmm0_4
  FLOAT v27; // xmm1_4
  unsigned int v28; // xmm0_4
  __m128 v29; // xmm0
  __m128 v30; // xmm1
  __m128 v31; // xmm0
  __m128 v32; // xmm1
  __m128 v33; // xmm1
  __m128i v34; // xmm0
  __m128 v35; // xmm1
  __m128 v36; // xmm1
  bool v37; // zf
  __int32 v38; // xmm1_4
  __int32 v39; // xmm0_4
  __int32 v40; // xmm1_4
  int v41; // xmm0_4
  int v42; // xmm1_4
  __int64 v43; // rcx
  char v44; // r13
  _DWORD *v45; // rbx
  _DWORD *v46; // rdi
  __int64 result; // rax
  int v48; // edx
  __int64 v49; // r8
  __int64 v50; // r8
  _BYTE *v51; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v53; // ebx
  signed __int32 v54; // eax
  DWORD v55; // r9d
  unsigned int v56; // [rsp+20h] [rbp-E0h]
  __m128 v57; // [rsp+30h] [rbp-D0h] BYREF
  __m256i v58; // [rsp+40h] [rbp-C0h]
  _BYTE v59[20]; // [rsp+60h] [rbp-A0h]
  _QWORD *v60; // [rsp+78h] [rbp-88h] BYREF
  struct CPrimitiveColor *v61; // [rsp+80h] [rbp-80h]
  __m128i si128; // [rsp+90h] [rbp-70h] BYREF
  __m128i v63; // [rsp+A0h] [rbp-60h]
  __m128i v64; // [rsp+B0h] [rbp-50h]
  __m128 v65; // [rsp+C0h] [rbp-40h]
  int v66; // [rsp+D0h] [rbp-30h]
  _QWORD v67[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v68; // [rsp+F8h] [rbp-8h]
  __int64 v69; // [rsp+108h] [rbp+8h]
  unsigned __int64 v70; // [rsp+110h] [rbp+10h]
  int v71; // [rsp+118h] [rbp+18h]
  __int64 v72; // [rsp+11Ch] [rbp+1Ch]
  D2D1_MATRIX_3X2_F matrix; // [rsp+128h] [rbp+28h] BYREF
  LPVOID lpMem; // [rsp+150h] [rbp+50h] BYREF
  _BYTE *v75; // [rsp+158h] [rbp+58h]
  __int64 *v76; // [rsp+160h] [rbp+60h]
  _BYTE v77[216]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v78; // [rsp+240h] [rbp+140h] BYREF

  BuiltHWPrimitiveEntry = 0;
  if ( !a3 )
  {
    v61 = 0LL;
    goto LABEL_3;
  }
  v10 = (float *)*((_QWORD *)a3 + 3);
  v61 = (struct CPrimitiveColor *)*((_QWORD *)a3 + 2);
  if ( !v10 )
  {
LABEL_3:
    if ( !*((_BYTE *)this + 4493) )
    {
      goto LABEL_4;
    }
    BuiltHWPrimitiveEntry = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(this, (int)a2, 0LL, 0LL);
    if ( BuiltHWPrimitiveEntry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BuiltHWPrimitiveEntry, 0x238u, 0LL);
      return (unsigned int)BuiltHWPrimitiveEntry;
    }
    *((_BYTE *)this + 4493) = 0;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 4493) || *((float *)this + 1118) != *v10 || *((float *)this + 1119) != v10[1] )
  {
    BuiltHWPrimitiveEntry = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(this, (int)a2, 0LL, 0LL);
    if ( BuiltHWPrimitiveEntry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BuiltHWPrimitiveEntry, 0x230u, 0LL);
      return (unsigned int)BuiltHWPrimitiveEntry;
    }
    *((_BYTE *)this + 4493) = 1;
    *((_QWORD *)this + 559) = **((_QWORD **)a3 + 3);
  }
LABEL_4:
  lpMem = v77;
  v75 = v77;
  v76 = &v78;
  if ( !p_lpMem )
  {
    if ( !*((_BYTE *)this + 4491) || (LOBYTE(a2[1].right) & 1) != 0 )
    {
LABEL_39:
      BuiltHWPrimitiveEntry = CDrawListEntryBuilder::AppendHWPrimitive(this, a2, (struct _D3DCOLORVALUE *)a3);
      if ( BuiltHWPrimitiveEntry >= 0 )
      {
        goto LABEL_40;
      }
      v56 = 594;
LABEL_65:
      v55 = BuiltHWPrimitiveEntry;
LABEL_60:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, v56, 0LL);
      detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::~vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>((__int64 *)&lpMem);
      return (unsigned int)BuiltHWPrimitiveEntry;
    }
    v11 = CCommonRegistryData::MegaRectSize;
    v12 = 0;
    right = a2->right;
    left = a2->left;
    if ( !CCommonRegistryData::MegaRectSize )
    {
      v11 = 1;
    }
    if ( right < left || (top = a2->top, bottom = a2->bottom, bottom < top) )
    {
      v17 = 0.0;
    }
    else
    {
      v17 = (float)(right - left) * (float)(bottom - top);
    }
    if ( v17 < (float)v11 )
    {
      goto LABEL_27;
    }
    v18 = (__int64 **)*((_QWORD *)this + 2);
    v19 = *v18;
    v20 = v18 + 2;
    if ( *v18 )
    {
      if ( !*v20 )
      {
        if ( !v19
          || (v21 = *v19,
              v22 = *v18,
              LODWORD(v60) = 0,
              (*(unsigned __int8 (__fastcall **)(__int64 *, _QWORD **))(v21 + 64))(v22, &v60))
          && (_DWORD)v60 == 1 )
        {
          if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(v18 + 4)) )
          {
            BuiltHWPrimitiveEntry = 0;
LABEL_28:
            if ( v75 != lpMem )
            {
              p_lpMem = &lpMem;
              v44 = 0;
              goto LABEL_30;
            }
            goto LABEL_39;
          }
        }
LABEL_20:
        v23 = *((_QWORD *)this + 2);
        BuiltHWPrimitiveEntry = 0;
        v66 = 0;
        if ( *(_BYTE *)(v23 + 108) )
        {
          if ( !*(_QWORD *)(v23 + 16) )
          {
            v54 = CCpuClip::ConvertContextDependentClipToLocal((CCpuClip *)v23);
            BuiltHWPrimitiveEntry = v54;
            if ( v54 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x85u, 0LL);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BuiltHWPrimitiveEntry, 0x825u, 0LL);
              v12 = BuiltHWPrimitiveEntry;
              goto LABEL_59;
            }
          }
          v12 = BuiltHWPrimitiveEntry;
          v60 = *(_QWORD **)(v23 + 16);
          v25 = v60;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v34 = _mm_load_si128((const __m128i *)&_xmm);
          v63 = _mm_load_si128((const __m128i *)&_xmm);
          v36 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
          BYTE1(v66) = BYTE1(v66) & 0xC0 | 0x29;
          LOBYTE(v66) = -86;
        }
        else
        {
          v24 = *(float *)(v23 + 36);
          v25 = *(_QWORD **)v23;
          matrix.m11 = *(FLOAT *)(v23 + 32);
          v26 = *(float *)(v23 + 48);
          matrix.m12 = v24;
          v27 = *(float *)(v23 + 52);
          matrix.m21 = v26;
          v28 = *(_DWORD *)(v23 + 80);
          matrix.m22 = v27;
          *(_QWORD *)&matrix.m[2][0] = __PAIR64__(*(_DWORD *)(v23 + 84), v28);
          D2D1InvertMatrix(&matrix);
          *(_OWORD *)&v58.m256i_u64[1] = 0LL;
          *(_QWORD *)&v59[12] = 0x28083F800000LL;
          v29 = (__m128)v57.m128_u64[0];
          *(_DWORD *)&v59[8] = 0;
          v29.m128_f32[0] = matrix.m11;
          v30 = *(__m128 *)v58.m256i_i8;
          v31 = _mm_shuffle_ps(v29, v29, 225);
          v30.m128_f32[0] = matrix.m21;
          v58.m256i_i64[3] = 1065353216LL;
          v32 = _mm_shuffle_ps(v30, v30, 225);
          v31.m128_f32[0] = matrix.m12;
          v32.m128_f32[0] = matrix.m22;
          *(__m128 *)v58.m256i_i8 = _mm_shuffle_ps(v32, v32, 225);
          v66 = 10248;
          v63 = *(__m128i *)v58.m256i_i8;
          v33 = *(__m128 *)v59;
          v57 = _mm_shuffle_ps(v31, v31, 225);
          v33.m128_f32[0] = matrix.dx;
          si128 = (__m128i)v57;
          v34 = *(__m128i *)&v58.m256i_u64[2];
          v35 = _mm_shuffle_ps(v33, v33, 225);
          v35.m128_f32[0] = matrix.dy;
          v36 = _mm_shuffle_ps(v35, v35, 225);
          *(__m128 *)v59 = v36;
        }
        v37 = *((_BYTE *)this + 4489) == 0;
        v65 = v36;
        v64 = v34;
        if ( !v37 )
        {
          v38 = *((_DWORD *)this + 9);
          v57.m128_i32[0] = *((_DWORD *)this + 8);
          v39 = *((_DWORD *)this + 10);
          *(_QWORD *)&v59[12] = 1065353216LL;
          v58.m256i_i32[0] = v39;
          v57.m128_i32[1] = v38;
          v40 = *((_DWORD *)this + 11);
          *(_OWORD *)&v58.m256i_u64[1] = 0LL;
          v57.m128_u64[1] = 0LL;
          v41 = *((_DWORD *)this + 12);
          v58.m256i_i32[1] = v40;
          v42 = *((_DWORD *)this + 13);
          *(_DWORD *)v59 = v41;
          *(_DWORD *)&v59[4] = v42;
          v58.m256i_i64[3] = 1065353216LL;
          *(_DWORD *)&v59[8] = 0;
          *(_WORD *)&v59[16] = 10248;
          CMILMatrix::Multiply((CMILMatrix *)&si128, (const struct CMILMatrix *)&v57);
        }
        if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*v25 + 8LL))(v25)
          && CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)&si128) )
        {
          v43 = v25[2];
          v67[0] = si128.m128i_i64[0];
          v72 = 0x28083F800000LL;
          v67[2] = v63.m128i_i64[0];
          v68 = 0LL;
          *(_DWORD *)v59 = 0;
          v70 = v65.m128_u64[0];
          v67[1] = 0LL;
          v69 = 1065353216LL;
          v71 = 0;
          CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
            (const struct CRoundedRectangleGeometryData *)(v43 + 16),
            (const struct CMILMatrix *)v67,
            (struct CRoundedRectangleGeometryData *)&v57);
          CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
            v11,
            &a2->left,
            0x3030303u,
            (__int64)&v57,
            (detail::liberal_expansion_policy *)&lpMem);
        }
LABEL_27:
        BuiltHWPrimitiveEntry = v12;
        if ( v12 >= 0 )
        {
          goto LABEL_28;
        }
LABEL_59:
        v55 = v12;
        v56 = 581;
        goto LABEL_60;
      }
    }
    else if ( !*v20 )
    {
      BuiltHWPrimitiveEntry = 0;
      goto LABEL_28;
    }
    if ( CShapePtr::IsAxisAlignedRectangle(v20) )
    {
      goto LABEL_27;
    }
    goto LABEL_20;
  }
  v44 = a5;
LABEL_30:
  v45 = *p_lpMem;
  v46 = p_lpMem[1];
  if ( v46 != v45 )
  {
    memset(&matrix, 0, 32);
    while ( v45 != v46 )
    {
      if ( !v44 || !*((_BYTE *)v45 + 20) )
      {
        *(_OWORD *)&matrix.m11 = *(_OWORD *)v45;
        LODWORD(matrix.dx) = LODWORD(a2[1].left) & v45[4];
        BuiltHWPrimitiveEntry = CDrawListEntryBuilder::AppendHWPrimitive(
                                  this,
                                  (struct D2D_RECT_F *)&matrix,
                                  (struct _D3DCOLORVALUE *)a3);
        if ( BuiltHWPrimitiveEntry < 0 )
        {
          v56 = 608;
          goto LABEL_65;
        }
      }
      v45 += 6;
    }
  }
LABEL_40:
  v48 = (int)lpMem;
  v49 = 0xAAAAAAAAAAAAAAABuLL * ((v75 - (_BYTE *)lpMem) >> 3);
  if ( v49 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&matrix, (__int64)lpMem, v49);
    v75 -= 24 * v50;
  }
  v51 = lpMem;
  lpMem = 0LL;
  if ( v51 != v77 && v51 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v51);
  }
  if ( !v61 && (*((_DWORD *)this + 6) & 0x800) == 0 )
  {
    return (unsigned int)BuiltHWPrimitiveEntry;
  }
  result = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(this, v48, v61, (const struct _D3DCOLORVALUE *)a3);
  v53 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0x26Au, 0LL);
    return v53;
  }
  return result;
}
