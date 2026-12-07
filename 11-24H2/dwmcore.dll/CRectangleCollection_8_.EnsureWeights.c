/*
 * XREFs of ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 * Callers:
 *     ?_Add@CTreeDirty@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?FindBestMandatoryMergePair@?$CRectangleCollection@$07@@QEAAXPEAI0@Z
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     ?Optimize@CTreeDirty@@QEAAXXZ
 * Callees:
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 */

unsigned __int64 __fastcall CRectangleCollection<8>::EnsureWeights(__int64 a1)
{
  unsigned __int64 result; // rax
  _DWORD *v2; // rdx
  __int64 v3; // r8
  float v4; // xmm5_4
  unsigned int v5; // r11d
  const __m128i *v6; // r10
  float *v7; // r9
  unsigned int v8; // ebx
  __m128 v9; // xmm2
  float v10; // xmm3_4
  float v11; // xmm4_4
  float v12; // xmm1_4
  BOOL v13; // ecx
  float v14; // xmm7_4
  float v15; // xmm6_4
  BOOL v16; // eax
  float v17; // xmm3_4
  __m128i v18; // xmm4
  float v19; // xmm6_4
  float v20; // xmm0_4
  float v21; // xmm2_4
  float v22; // xmm7_4
  float v23; // xmm9_4
  float v24; // xmm1_4
  float v25; // xmm2_4
  __m128i v26; // [rsp+20h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v2 = (_DWORD *)a1;
  if ( *(_BYTE *)(a1 + 436) )
  {
    v3 = 1LL;
    *(_BYTE *)(a1 + 436) = 0;
    if ( *(_DWORD *)a1 > 1u )
    {
      v4 = 0.0;
      do
      {
        v5 = 0;
        if ( (_DWORD)v3 )
        {
          v6 = (const __m128i *)(v2 + 1);
          v7 = (float *)&v2[4 * (unsigned int)v3];
          v8 = (unsigned int)(v3 * (v3 - 1)) >> 1;
          do
          {
            v9 = (__m128)_mm_loadu_si128(v6);
            v10 = _mm_shuffle_ps(v9, v9, 170).m128_f32[0];
            LODWORD(v11) = _mm_shuffle_ps(v9, v9, 255).m128_u32[0];
            LODWORD(v12) = _mm_shuffle_ps(v9, v9, 85).m128_u32[0];
            v13 = v10 <= v9.m128_f32[0] || v11 <= v12;
            v14 = v7[3];
            v15 = v7[1];
            v16 = v14 <= v15 || v7[4] <= v7[2];
            if ( v13 )
            {
              if ( v16
                || !(unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(
                                       v7 + 1,
                                       v2,
                                       v3,
                                       v7) )
              {
                v11 = v4;
                v10 = v4;
                v12 = v4;
                v9.m128_f32[0] = v4;
              }
              else
              {
                v9 = (__m128)_mm_loadu_si128((const __m128i *)(v7 + 1));
                LODWORD(v11) = _mm_shuffle_ps(v9, v9, 255).m128_u32[0];
                LODWORD(v10) = _mm_shuffle_ps(v9, v9, 170).m128_u32[0];
                LODWORD(v12) = _mm_shuffle_ps(v9, v9, 85).m128_u32[0];
              }
            }
            else if ( !v16 )
            {
              if ( v9.m128_f32[0] > v15 )
              {
                v9.m128_f32[0] = v7[1];
              }
              if ( v12 > v7[2] )
              {
                v12 = v7[2];
              }
              if ( v14 > v10 )
              {
                v10 = v7[3];
              }
              if ( v7[4] > v11 )
              {
                v11 = v7[4];
              }
            }
            v17 = (float)(v10 - v9.m128_f32[0]) * (float)(v11 - v12);
            v18 = _mm_loadu_si128(v6);
            v26 = v18;
            if ( v15 > *(float *)v18.m128i_i32 )
            {
              *(float *)v18.m128i_i32 = v15;
            }
            v19 = *(float *)&v26.m128i_i32[1];
            v20 = *(float *)&v26.m128i_i32[1];
            if ( v7[2] > *(float *)&v26.m128i_i32[1] )
            {
              v19 = v7[2];
              v20 = v19;
            }
            v21 = *(float *)&v26.m128i_i32[2];
            v22 = v20;
            if ( *(float *)&v26.m128i_i32[2] > v7[3] )
            {
              v21 = v7[3];
            }
            v23 = v7[4];
            v24 = *(float *)&v26.m128i_i32[3];
            if ( *(float *)&v26.m128i_i32[3] > v23 )
            {
              v22 = v20;
              v24 = v7[4];
            }
            if ( v21 <= *(float *)v18.m128i_i32 || v24 <= v22 )
            {
              v19 = v4;
              *(float *)v18.m128i_i32 = v4;
              v21 = v4;
              v24 = v4;
            }
            v25 = (float)((float)((float)((float)(v21 - *(float *)v18.m128i_i32) * (float)(v24 - v19)) + v17)
                        - (float)((float)(*(float *)&v6->m128i_i32[2] - *(float *)v6->m128i_i32)
                                * (float)(*(float *)&v6->m128i_i32[3] - *(float *)&v6->m128i_i32[1])))
                - (float)((float)(v7[3] - v7[1]) * (float)(v23 - v7[2]));
            if ( v25 < v4 )
            {
              v25 = v4;
              if ( v17 == v4 )
              {
                v17 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
              }
            }
            result = v8 + v5++;
            ++v6;
            *(float *)&v2[2 * result + 37] = v25;
            *(float *)&v2[2 * result + 38] = v25 / v17;
          }
          while ( v5 < (unsigned int)v3 );
        }
        v3 = (unsigned int)(v3 + 1);
      }
      while ( (unsigned int)v3 < *v2 );
    }
  }
  return result;
}
