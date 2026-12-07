/*
 * XREFs of ?CalcOverhead@?$CRectangleCollection@$07@@AEAAXII@Z
 * Callers:
 *     ?UpdateOverhead@?$CRectangleCollection@$07@@AEAAXII@Z
 * Callees:
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 */

__int64 __fastcall CRectangleCollection<8>::CalcOverhead(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __m128 *v5; // rcx
  int v6; // eax
  __m128 v7; // xmm2
  unsigned int v8; // r11d
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm1_4
  __int64 v12; // rdx
  float v13; // xmm6_4
  float v14; // xmm5_4
  __int128 v15; // xmm6
  float v16; // xmm4_4
  float v17; // xmm3_4
  float v18; // xmm0_4
  float v19; // xmm5_4
  float v20; // xmm1_4
  float v21; // xmm7_4
  float v22; // xmm2_4
  float v23; // xmm2_4
  __int64 result; // rax
  __int128 v25; // [rsp+20h] [rbp-58h]

  v3 = a1;
  v4 = 2LL * a2;
  v5 = (__m128 *)(16LL * (unsigned int)a3 + a1 + 4);
  v6 = 0;
  v7 = *(__m128 *)(v3 + 16LL * a2 + 4);
  v8 = a2;
  v9 = _mm_shuffle_ps(v7, v7, 170).m128_f32[0];
  if ( v9 <= v7.m128_f32[0] )
  {
    v10 = v7.m128_f32[3];
    v11 = v7.m128_f32[1];
    goto LABEL_33;
  }
  v10 = _mm_shuffle_ps(v7, v7, 255).m128_f32[0];
  v11 = _mm_shuffle_ps(v7, v7, 85).m128_f32[0];
  if ( v10 <= v11 )
  {
LABEL_33:
    v12 = 1LL;
    goto LABEL_4;
  }
  v12 = 0LL;
LABEL_4:
  v13 = v5->m128_f32[2];
  v14 = v5->m128_f32[0];
  if ( v13 <= v5->m128_f32[0] || v5->m128_f32[3] <= v5->m128_f32[1] )
  {
    v6 = 1;
  }
  if ( (_DWORD)v12 )
  {
    if ( v6
      || !(unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(
                             v5,
                             v12,
                             a3,
                             v3) )
    {
      v10 = 0.0;
      v9 = 0.0;
      v11 = 0.0;
      v7.m128_i32[0] = 0;
    }
    else
    {
      v7 = *v5;
      LODWORD(v10) = _mm_shuffle_ps(v7, v7, 255).m128_u32[0];
      LODWORD(v9) = _mm_shuffle_ps(*v5, *v5, 170).m128_u32[0];
      LODWORD(v11) = _mm_shuffle_ps(*v5, *v5, 85).m128_u32[0];
    }
  }
  else if ( !v6 )
  {
    if ( v7.m128_f32[0] > v14 )
    {
      v7.m128_i32[0] = v5->m128_i32[0];
    }
    if ( v11 > v5->m128_f32[1] )
    {
      v11 = v5->m128_f32[1];
    }
    if ( v13 > v9 )
    {
      v9 = v5->m128_f32[2];
    }
    if ( v5->m128_f32[3] > v10 )
    {
      v10 = v5->m128_f32[3];
    }
  }
  v15 = *(_OWORD *)(v3 + 8 * v4 + 4);
  v25 = v15;
  v16 = (float)(v9 - v7.m128_f32[0]) * (float)(v10 - v11);
  if ( v14 > *(float *)&v15 )
  {
    *(float *)&v15 = v14;
  }
  v17 = *((float *)&v25 + 1);
  v18 = *((float *)&v25 + 1);
  if ( v5->m128_f32[1] > *((float *)&v25 + 1) )
  {
    v17 = v5->m128_f32[1];
    v18 = v17;
  }
  v19 = v18;
  v20 = *((float *)&v25 + 2);
  if ( *((float *)&v25 + 2) > v5->m128_f32[2] )
  {
    v20 = v5->m128_f32[2];
  }
  v21 = v5->m128_f32[3];
  v22 = *((float *)&v25 + 3);
  if ( *((float *)&v25 + 3) > v21 )
  {
    v19 = v18;
    v22 = v5->m128_f32[3];
  }
  if ( v20 <= *(float *)&v15 || v22 <= v19 )
  {
    v17 = 0.0;
    LODWORD(v15) = 0;
    v22 = 0.0;
    v20 = 0.0;
  }
  v23 = (float)((float)((float)((float)(v22 - v17) * (float)(v20 - *(float *)&v15)) + v16)
              - (float)((float)(*(float *)(v3 + 8 * v4 + 16) - *(float *)(v3 + 8 * v4 + 8))
                      * (float)(*(float *)(v3 + 8 * v4 + 12) - *(float *)(v3 + 8 * v4 + 4))))
      - (float)((float)(v21 - v5->m128_f32[1]) * (float)(v5->m128_f32[2] - v5->m128_f32[0]));
  if ( v23 < 0.0 )
  {
    v23 = 0.0;
    if ( v16 == 0.0 )
    {
      v16 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
  }
  result = v8 + ((unsigned int)(a3 * (a3 - 1)) >> 1);
  *(float *)(v3 + 8 * result + 148) = v23;
  *(float *)(v3 + 8 * result + 152) = v23 / v16;
  return result;
}
