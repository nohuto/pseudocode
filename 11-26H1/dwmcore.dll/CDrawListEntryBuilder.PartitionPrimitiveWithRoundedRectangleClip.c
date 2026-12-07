/*
 * XREFs of ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 *     ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??$emplace_back@UD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N@?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N@Z
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?reserve_region@?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUPrimitiveSubRect@CDrawListEntryBuilder@@_K0@Z
 */

char __fastcall CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
        int a1,
        float *a2,
        unsigned int a3,
        __int64 a4,
        detail::liberal_expansion_policy *a5)
{
  char v6; // dl
  int v7; // ebx
  float v8; // xmm4_4
  float v10; // xmm6_4
  int v11; // r10d
  float v12; // xmm3_4
  float v13; // xmm5_4
  float v14; // xmm12_4
  float v15; // xmm13_4
  float v16; // xmm8_4
  float v17; // xmm11_4
  float v18; // xmm14_4
  float v19; // xmm1_4
  float v20; // xmm7_4
  float v21; // xmm0_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  float v24; // xmm15_4
  float *v25; // rcx
  float v26; // xmm7_4
  float v27; // xmm9_4
  __m128 v28; // xmm8
  float v29; // xmm10_4
  float v30; // xmm7_4
  float v31; // xmm4_4
  float v32; // xmm11_4
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r8
  float v36; // xmm3_4
  float v37; // xmm4_4
  float v38; // xmm9_4
  float v39; // xmm6_4
  float v40; // xmm5_4
  float v41; // xmm12_4
  __m128 v42; // xmm7
  float v43; // xmm1_4
  float v44; // xmm13_4
  float v45; // xmm14_4
  float v46; // xmm0_4
  unsigned int v47; // r14d
  float v48; // xmm2_4
  __m128 *v49; // rax
  __m128 v50; // xmm7
  __m128 v51; // xmm7
  __m128 v52; // xmm7
  unsigned int v54; // xmm0_4
  __int32 v55; // xmm1_4
  __m128i v56; // xmm6
  _DWORD *v57; // rax
  unsigned int v58; // xmm0_4
  unsigned int v59; // r13d
  __m128i v60; // xmm6
  _DWORD *v61; // rax
  __m128 v62; // xmm8
  __m128 v63; // xmm8
  __m128 v64; // xmm8
  unsigned int v65; // xmm1_4
  unsigned int v66; // r13d
  __m128i v67; // xmm6
  _DWORD *v68; // rax
  unsigned int v69; // xmm2_4
  __m128i v70; // [rsp+38h] [rbp-D0h] BYREF
  int v71; // [rsp+48h] [rbp-C0h]
  __m128i v72; // [rsp+58h] [rbp-B0h] BYREF

  v6 = *(_BYTE *)(a4 + 52);
  v7 = a4;
  v8 = *(float *)(a4 + 4);
  v10 = *(float *)a4;
  v11 = a1;
  v71 = a1;
  if ( v6 )
  {
    v12 = v10 + *(float *)(a4 + 8);
    v13 = v8 + *(float *)(a4 + 12);
  }
  else
  {
    v12 = *(float *)(a4 + 8);
    v13 = *(float *)(a4 + 12);
  }
  v14 = *a2;
  v15 = a2[2];
  v16 = fmaxf(v10, *a2);
  v17 = a2[1];
  v18 = a2[3];
  v19 = fminf(v12, v15);
  v20 = fmaxf(v8, v17);
  v21 = fminf(v13, v18);
  if ( v19 <= v16 || v21 <= v20 )
  {
    return 0;
  }
  v22 = 0.0;
  if ( v19 < v16 || v21 < v20 )
  {
    v23 = 0.0;
  }
  else
  {
    v23 = (float)(v21 - v20) * (float)(v19 - v16);
  }
  v24 = (float)a1;
  if ( (float)a1 > v23 )
  {
    return 0;
  }
  v25 = (float *)(a4 + 16);
  v26 = v10 + *(float *)(a4 + 16);
  v72 = *(__m128i *)a2;
  v70 = v72;
  v27 = v8 + *(float *)(a4 + 20);
  if ( (float)(v26 - v14) <= 0.015625 || (float)(v27 - v17) <= 0.015625 )
  {
    v28 = (__m128)v72.m128i_u32[0];
    v29 = *(float *)&v70.m128i_i32[1];
  }
  else
  {
    v28 = (__m128)v72.m128i_u32[0];
    v28.m128_f32[0] = fmaxf(*(float *)v72.m128i_i32, v26);
    v29 = fmaxf(*(float *)&v70.m128i_i32[1], v27);
  }
  if ( !v6 )
  {
    v25 = (float *)(a4 + 24);
  }
  v30 = v12 - *v25;
  v31 = v8 + v25[1];
  if ( (float)(v15 - v30) <= 0.015625 || (float)(v31 - v17) <= 0.015625 )
  {
    v32 = *(float *)&v72.m128i_i32[2];
  }
  else
  {
    v29 = fmaxf(v29, v31);
    v32 = fminf(*(float *)&v72.m128i_i32[2], v30);
  }
  v33 = 16LL;
  v34 = 16LL;
  v35 = 32LL;
  if ( !v6 )
  {
    v34 = 32LL;
  }
  v36 = v12 - *(float *)(v34 + a4);
  v37 = v13 - *(float *)(v34 + a4 + 4);
  if ( (float)(v15 - v36) <= 0.015625 || (float)(v18 - v37) <= 0.015625 )
  {
    v38 = *(float *)&v70.m128i_i32[3];
  }
  else
  {
    v32 = fminf(v32, v36);
    v38 = fminf(*(float *)&v70.m128i_i32[3], v37);
  }
  if ( !v6 )
  {
    v33 = 40LL;
  }
  v39 = v10 + *(float *)(v33 + a4);
  v40 = v13 - *(float *)(v33 + a4 + 4);
  if ( (float)(v39 - v14) > 0.015625 && (float)(v18 - v40) > 0.015625 )
  {
    v28.m128_f32[0] = fmaxf(v28.m128_f32[0], v39);
    v38 = fminf(v38, v40);
  }
  v41 = *(float *)&v70.m128i_i32[2];
  v42 = (__m128)v70.m128i_u32[0];
  if ( *(float *)&v70.m128i_i32[2] < *(float *)v70.m128i_i32 || v38 < v29 )
  {
    v43 = 0.0;
  }
  else
  {
    v43 = (float)(*(float *)&v70.m128i_i32[2] - *(float *)v70.m128i_i32) * (float)(v38 - v29);
  }
  v44 = *(float *)&v72.m128i_i32[3];
  v45 = *(float *)&v72.m128i_i32[1];
  if ( v32 >= v28.m128_f32[0] && *(float *)&v72.m128i_i32[3] >= *(float *)&v72.m128i_i32[1] )
  {
    v22 = (float)(*(float *)&v72.m128i_i32[3] - *(float *)&v72.m128i_i32[1]) * (float)(v32 - v28.m128_f32[0]);
  }
  if ( v43 < v22 )
  {
    if ( v24 <= v22 )
    {
      v47 = a3;
      if ( v28.m128_f32[0] > *a2 )
      {
        v54 = *((_DWORD *)a2 + 1);
        v70.m128i_i32[0] = *(__int32 *)a2;
        v55 = *((_DWORD *)a2 + 3);
        *(__int64 *)((char *)v70.m128i_i64 + 4) = __PAIR64__(v28.m128_u32[0], v54);
        v47 = a3 & 0xFCFFFFFF;
        v70.m128i_i32[3] = v55;
        if ( !(unsigned __int8)CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
                                 v11,
                                 (unsigned int)&v70,
                                 a3 & 0xFFFFFCFF,
                                 a4,
                                 (__int64)a5) )
        {
          v56 = v70;
          v57 = detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::reserve_region(
                  a5,
                  0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a5 + 1) - *(_QWORD *)a5) >> 3),
                  (void *)v35);
          *(__m128i *)v57 = v56;
          v57[4] = a3 & 0xFFFFFCFF;
          *((_BYTE *)v57 + 20) = 0;
        }
        v11 = v71;
      }
      if ( a2[2] > v32 )
      {
        v58 = *((_DWORD *)a2 + 1);
        v70.m128i_i32[2] = (__int32)a2[2];
        v59 = a3 & 0xFCFFFFFF;
        v70.m128i_i32[3] = (__int32)a2[3];
        v70.m128i_i64[0] = __PAIR64__(v58, LODWORD(v32));
        v47 &= 0xFFFFFCFF;
        if ( !(unsigned __int8)CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
                                 v11,
                                 (unsigned int)&v70,
                                 v59,
                                 v7,
                                 (__int64)a5) )
        {
          v60 = v70;
          v61 = detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::reserve_region(
                  a5,
                  0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a5 + 1) - *(_QWORD *)a5) >> 3),
                  (void *)v35);
          *(__m128i *)v61 = v60;
          v61[4] = v59;
          *((_BYTE *)v61 + 20) = 0;
        }
      }
      v49 = (__m128 *)detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::reserve_region(
                        a5,
                        0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a5 + 1) - *(_QWORD *)a5) >> 3),
                        (void *)v35);
      v62 = _mm_shuffle_ps(v28, v28, 225);
      v62.m128_f32[0] = v45;
      v63 = _mm_shuffle_ps(v62, v62, 198);
      v63.m128_f32[0] = v32;
      v64 = _mm_shuffle_ps(v63, v63, 39);
      v64.m128_f32[0] = v44;
      *v49 = _mm_shuffle_ps(v64, v64, 57);
      goto LABEL_33;
    }
    return 0;
  }
  if ( v24 > v43 )
  {
    return 0;
  }
  v46 = a2[1];
  v47 = a3;
  if ( v29 > v46 )
  {
    v69 = *((_DWORD *)a2 + 2);
    v70.m128i_i32[0] = *(__int32 *)a2;
    *(__int64 *)((char *)v70.m128i_i64 + 4) = __PAIR64__(v69, LODWORD(v46));
    *(float *)&v70.m128i_i32[3] = v29;
    v47 = a3 & 0xFFFFFFFC;
    if ( !(unsigned __int8)CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
                             v11,
                             (unsigned int)&v70,
                             a3 & 0xFFFCFFFF,
                             a4,
                             (__int64)a5) )
    {
      v72 = v70;
      detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::emplace_back<D2D_RECT_F,enum D2D1_EDGE_FLAGS,bool>(
        (__int64 *)a5,
        &v72,
        a3 & 0xFFFCFFFF,
        0);
    }
    v11 = v71;
  }
  v48 = a2[3];
  if ( v48 > v38 )
  {
    v65 = *((_DWORD *)a2 + 2);
    v66 = a3 & 0xFFFFFFFC;
    v70.m128i_i32[0] = *(__int32 *)a2;
    *(__int64 *)((char *)v70.m128i_i64 + 4) = __PAIR64__(v65, LODWORD(v38));
    *(float *)&v70.m128i_i32[3] = v48;
    v47 &= 0xFFFCFFFF;
    if ( !(unsigned __int8)CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
                             v11,
                             (unsigned int)&v70,
                             v66,
                             v7,
                             (__int64)a5) )
    {
      v67 = v70;
      v68 = detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::reserve_region(
              a5,
              0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a5 + 1) - *(_QWORD *)a5) >> 3),
              (void *)v35);
      *(__m128i *)v68 = v67;
      v68[4] = v66;
      *((_BYTE *)v68 + 20) = 0;
    }
  }
  v49 = (__m128 *)detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::reserve_region(
                    a5,
                    0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a5 + 1) - *(_QWORD *)a5) >> 3),
                    (void *)v35);
  v50 = _mm_shuffle_ps(v42, v42, 225);
  v50.m128_f32[0] = v29;
  v51 = _mm_shuffle_ps(v50, v50, 198);
  v51.m128_f32[0] = v41;
  v52 = _mm_shuffle_ps(v51, v51, 39);
  v52.m128_f32[0] = v38;
  *v49 = _mm_shuffle_ps(v52, v52, 57);
LABEL_33:
  v49[1].m128_i8[4] = 1;
  v49[1].m128_i32[0] = v47;
  return 1;
}
