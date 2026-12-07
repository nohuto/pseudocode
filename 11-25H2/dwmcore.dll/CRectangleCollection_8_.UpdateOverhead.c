/*
 * XREFs of ?UpdateOverhead@?$CRectangleCollection@$07@@AEAAXII@Z
 * Callers:
 *     ?_Add@CTreeDirty@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?Merge@?$CRectangleCollection@$07@@QEAA_NII@Z
 *     ?Optimize@CTreeDirty@@QEAAXXZ
 * Callees:
 *     ?CalcOverhead@?$CRectangleCollection@$07@@AEAAXII@Z
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 */

__int64 __fastcall CRectangleCollection<8>::UpdateOverhead(unsigned int *a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v7; // rsi
  const __m128i *v8; // r9
  float *v9; // rdx
  unsigned int v10; // r10d
  __m128 v11; // xmm2
  float v12; // xmm3_4
  float v13; // xmm4_4
  float v14; // xmm1_4
  BOOL v15; // ecx
  float v16; // xmm5_4
  float v17; // xmm7_4
  BOOL v18; // eax
  __m128i v19; // xmm5
  float v20; // xmm3_4
  float v21; // xmm4_4
  float v22; // xmm0_4
  float v23; // xmm2_4
  float v24; // xmm7_4
  float v25; // xmm8_4
  float v26; // xmm1_4
  float v27; // xmm2_4
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // rdx
  __m128 v31; // xmm2
  float *v32; // rcx
  float v33; // xmm3_4
  float v34; // xmm4_4
  float v35; // xmm1_4
  _BOOL8 v36; // r9
  float v37; // xmm5_4
  float v38; // xmm7_4
  BOOL v39; // eax
  __m128i v40; // xmm5
  float v41; // xmm3_4
  float v42; // xmm4_4
  float v43; // xmm1_4
  float v44; // xmm0_4
  float v45; // xmm8_4
  float v46; // xmm7_4
  float v47; // xmm2_4
  float v48; // xmm2_4
  unsigned int v49; // eax
  __m128i v50; // [rsp+20h] [rbp-58h]
  __m128i v51; // [rsp+20h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = 0LL;
  if ( a3 >= *a1 )
  {
    a3 = *a1;
  }
  v7 = a2;
  if ( a2 )
  {
    v8 = (const __m128i *)(a1 + 1);
    v9 = (float *)&a1[4 * a2];
    v10 = (unsigned int)(v7 * (v7 - 1)) >> 1;
    do
    {
      v11 = (__m128)_mm_loadu_si128(v8);
      v12 = _mm_shuffle_ps(v11, v11, 170).m128_f32[0];
      LODWORD(v13) = _mm_shuffle_ps(v11, v11, 255).m128_u32[0];
      LODWORD(v14) = _mm_shuffle_ps(v11, v11, 85).m128_u32[0];
      v15 = v12 <= v11.m128_f32[0] || v13 <= v14;
      v16 = v9[3];
      v17 = v9[1];
      v18 = v16 <= v17 || v9[4] <= v9[2];
      if ( v15 )
      {
        if ( v18
          || !(unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(
                                 v9 + 1,
                                 v9,
                                 v5,
                                 v8) )
        {
          v13 = 0.0;
          v12 = 0.0;
          v14 = 0.0;
          v11.m128_i32[0] = 0;
        }
        else
        {
          v11 = (__m128)_mm_loadu_si128((const __m128i *)(v9 + 1));
          LODWORD(v13) = _mm_shuffle_ps(v11, v11, 255).m128_u32[0];
          LODWORD(v12) = _mm_shuffle_ps(v11, v11, 170).m128_u32[0];
          LODWORD(v14) = _mm_shuffle_ps(v11, v11, 85).m128_u32[0];
        }
      }
      else if ( !v18 )
      {
        if ( v11.m128_f32[0] > v17 )
        {
          v11.m128_f32[0] = v9[1];
        }
        if ( v14 > v9[2] )
        {
          v14 = v9[2];
        }
        if ( v16 > v12 )
        {
          v12 = v9[3];
        }
        if ( v9[4] > v13 )
        {
          v13 = v9[4];
        }
      }
      v19 = _mm_loadu_si128(v8);
      v50 = v19;
      v20 = (float)(v12 - v11.m128_f32[0]) * (float)(v13 - v14);
      if ( v17 > *(float *)v19.m128i_i32 )
      {
        *(float *)v19.m128i_i32 = v17;
      }
      v21 = *(float *)&v50.m128i_i32[1];
      v22 = *(float *)&v50.m128i_i32[1];
      if ( v9[2] > *(float *)&v50.m128i_i32[1] )
      {
        v21 = v9[2];
        v22 = v21;
      }
      v23 = *(float *)&v50.m128i_i32[2];
      v24 = v22;
      if ( *(float *)&v50.m128i_i32[2] > v9[3] )
      {
        v23 = v9[3];
      }
      v25 = v9[4];
      v26 = *(float *)&v50.m128i_i32[3];
      if ( *(float *)&v50.m128i_i32[3] > v25 )
      {
        v24 = v22;
        v26 = v9[4];
      }
      if ( v23 <= *(float *)v19.m128i_i32 || v26 <= v24 )
      {
        v21 = 0.0;
        v19.m128i_i32[0] = 0;
        v23 = 0.0;
        v26 = 0.0;
      }
      v27 = (float)((float)((float)((float)(v23 - *(float *)v19.m128i_i32) * (float)(v26 - v21)) + v20)
                  - (float)((float)(*(float *)&v8->m128i_i32[3] - *(float *)&v8->m128i_i32[1])
                          * (float)(*(float *)&v8->m128i_i32[2] - *(float *)v8->m128i_i32)))
          - (float)((float)(v25 - v9[2]) * (float)(v9[3] - v9[1]));
      if ( v27 < 0.0 )
      {
        v27 = 0.0;
        if ( v20 == 0.0 )
        {
          v20 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        }
      }
      result = v10 + (unsigned int)v5;
      v5 = (unsigned int)(v5 + 1);
      ++v8;
      *(float *)&a1[2 * result + 37] = v27;
      *(float *)&a1[2 * result + 38] = v27 / v20;
    }
    while ( (unsigned int)v5 < (unsigned int)v7 );
  }
  while ( 1 )
  {
    v28 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v28 >= a3 )
    {
      break;
    }
    result = CRectangleCollection<8>::CalcOverhead((__int64)a1, v7, v28);
  }
  v29 = (unsigned int)(v28 + 1);
  if ( (unsigned int)v29 < *a1 )
  {
    v30 = 2 * v7;
    do
    {
      v31 = (__m128)_mm_loadu_si128((const __m128i *)&a1[2 * v30 + 1]);
      v32 = (float *)&a1[4 * (unsigned int)v29 + 1];
      v33 = _mm_shuffle_ps(v31, v31, 170).m128_f32[0];
      LODWORD(v34) = _mm_shuffle_ps(v31, v31, 255).m128_u32[0];
      LODWORD(v35) = _mm_shuffle_ps(v31, v31, 85).m128_u32[0];
      v36 = v33 <= v31.m128_f32[0] || v34 <= v35;
      v37 = v32[2];
      v38 = *v32;
      v39 = v37 <= *v32 || v32[3] <= v32[1];
      if ( v36 )
      {
        if ( v39
          || !(unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(
                                 v32,
                                 v30,
                                 v29,
                                 v36) )
        {
          v34 = 0.0;
          v33 = 0.0;
          v35 = 0.0;
          v31.m128_i32[0] = 0;
        }
        else
        {
          v31 = (__m128)_mm_loadu_si128((const __m128i *)v32);
          LODWORD(v34) = _mm_shuffle_ps(v31, v31, 255).m128_u32[0];
          LODWORD(v33) = _mm_shuffle_ps(v31, v31, 170).m128_u32[0];
          LODWORD(v35) = _mm_shuffle_ps(v31, v31, 85).m128_u32[0];
        }
      }
      else if ( !v39 )
      {
        if ( v31.m128_f32[0] > v38 )
        {
          v31.m128_f32[0] = *v32;
        }
        if ( v35 > v32[1] )
        {
          v35 = v32[1];
        }
        if ( v37 > v33 )
        {
          v33 = v32[2];
        }
        if ( v32[3] > v34 )
        {
          v34 = v32[3];
        }
      }
      v40 = _mm_loadu_si128((const __m128i *)&a1[2 * v30 + 1]);
      v51 = v40;
      v41 = (float)(v33 - v31.m128_f32[0]) * (float)(v34 - v35);
      if ( v38 > *(float *)v40.m128i_i32 )
      {
        *(float *)v40.m128i_i32 = v38;
      }
      v42 = *(float *)&v51.m128i_i32[1];
      v43 = *(float *)&v51.m128i_i32[1];
      if ( v32[1] > *(float *)&v51.m128i_i32[1] )
      {
        v42 = v32[1];
        v43 = v42;
      }
      v44 = *(float *)&v51.m128i_i32[2];
      v45 = v43;
      if ( *(float *)&v51.m128i_i32[2] > v32[2] )
      {
        v44 = v32[2];
      }
      v46 = v32[3];
      v47 = *(float *)&v51.m128i_i32[3];
      if ( *(float *)&v51.m128i_i32[3] > v46 )
      {
        v45 = v43;
        v47 = v32[3];
      }
      if ( v44 <= *(float *)v40.m128i_i32 || v47 <= v45 )
      {
        v42 = 0.0;
        v40.m128i_i32[0] = 0;
        v47 = 0.0;
        v44 = 0.0;
      }
      v48 = (float)((float)((float)((float)(v47 - v42) * (float)(v44 - *(float *)v40.m128i_i32)) + v41)
                  - (float)((float)(*(float *)&a1[2 * v30 + 4] - *(float *)&a1[2 * v30 + 2])
                          * (float)(*(float *)&a1[2 * v30 + 3] - *(float *)&a1[2 * v30 + 1])))
          - (float)((float)(v46 - v32[1]) * (float)(v32[2] - *v32));
      if ( v48 < 0.0 )
      {
        v48 = 0.0;
        if ( v41 == 0.0 )
        {
          v41 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        }
      }
      v49 = v29 * (v29 - 1);
      v29 = (unsigned int)(v29 + 1);
      result = (unsigned int)v7 + (v49 >> 1);
      *(float *)&a1[2 * result + 37] = v48;
      *(float *)&a1[2 * result + 38] = v48 / v41;
    }
    while ( (unsigned int)v29 < *a1 );
  }
  return result;
}
