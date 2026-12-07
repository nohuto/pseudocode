/*
 * XREFs of ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 *     ?UpdateDirtyRegion@CHolographicInteropTexture@@QEAAXXZ
 *     _lambda_6db2594a0168cb8e817f46c6c665a2a7_::operator()
 *     _lambda_9b54b8da5b6161260040d9a1d48b9ff5_::operator()
 *     _lambda_b4c7c42d5a44e9519e428ef7818bfbff_::operator()
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CalcOverhead@?$CRectangleCollection@$03@@AEAAXII@Z
 *     ?EnsureWeights@?$CRectangleCollection@$03@@AEAAXXZ
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MoveOverhead@?$CRectangleCollection@$03@@AEAAXII@Z
 *     ?UpdateOverhead@?$CRectangleCollection@$03@@AEAAXII@Z
 */

__int64 __fastcall CMergedRectBase<4>::Add(unsigned int *a1, float *a2, __int64 a3, const char *a4)
{
  __int64 result; // rax
  unsigned int v6; // ebx
  __int64 v7; // r9
  float v8; // xmm0_4
  float *v9; // r8
  unsigned int v10; // r10d
  unsigned int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // esi
  unsigned int v14; // r14d
  unsigned int v15; // eax
  float *v16; // rcx
  __m128 v17; // xmm1
  float v18; // xmm6_4
  float v19; // xmm5_4
  float v20; // xmm4_4
  __int64 v21; // rdx
  float v22; // xmm2_4
  int v23; // eax
  unsigned int v24; // ebp
  const __m128i *v25; // rcx
  __m128 v26; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( a2[2] <= *a2 || a2[3] <= a2[1] )
  {
    return result;
  }
  v6 = 0;
  if ( *((_BYTE *)a1 + 168) == 1 )
  {
    *((_BYTE *)a1 + 168) = 0;
  }
  *(_OWORD *)&a1[4 * *a1 + 1] = *(_OWORD *)a2;
  result = *a1 + 1;
  *a1 = result;
  if ( (unsigned int)result <= 4 )
  {
    *((_BYTE *)a1 + 164) = 1;
    return result;
  }
  if ( (unsigned int)result > 5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      62LL,
      (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\MergedRect.h",
      a4);
  }
  if ( *((_BYTE *)a1 + 164) )
  {
    CRectangleCollection<4>::EnsureWeights((__int64)a1);
  }
  else
  {
    CRectangleCollection<4>::UpdateOverhead(a1, 4u, 0xFFFFFFFF);
  }
  CRectangleCollection<4>::EnsureWeights((__int64)a1);
  v8 = *((float *)a1 + 21);
  v9 = (float *)(a1 + 23);
  v10 = 0;
  v11 = 1;
  v12 = 1;
  v13 = 0;
  v14 = 1;
  do
  {
    if ( v8 == 0.0 )
    {
      break;
    }
    v15 = v10 + 1;
    v10 = 0;
    v7 = v11 + 1;
    if ( v15 != v11 )
    {
      v7 = v11;
      v10 = v15;
    }
    if ( v8 > *v9 )
    {
      v8 = *v9;
      v13 = v10;
      v14 = v7;
    }
    ++v12;
    v9 += 2;
    v11 = v7;
  }
  while ( v12 < 0xA );
  v16 = (float *)&a1[4 * v14 + 1];
  v17 = (__m128)_mm_loadu_si128((const __m128i *)&a1[4 * v13 + 1]);
  v18 = _mm_shuffle_ps(v17, v17, 170).m128_f32[0];
  v26 = v17;
  LODWORD(v19) = _mm_shuffle_ps(v17, v17, 255).m128_u32[0];
  LODWORD(v20) = _mm_shuffle_ps(v17, v17, 85).m128_u32[0];
  if ( v18 <= v17.m128_f32[0] || (v21 = 0LL, v19 <= v20) )
  {
    v21 = 1LL;
  }
  v22 = v16[2];
  if ( v22 <= *v16 || (v23 = 0, v16[3] <= v16[1]) )
  {
    v23 = 1;
  }
  if ( (_DWORD)v21 )
  {
    if ( !v23
      && (unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(
                            v16,
                            v21,
                            v9,
                            v7) )
    {
      v17 = (__m128)_mm_loadu_si128(v25);
      goto LABEL_33;
    }
    v26 = 0uLL;
  }
  else
  {
    if ( v23 )
    {
      goto LABEL_33;
    }
    if ( v17.m128_f32[0] > *v16 )
    {
      v26.m128_f32[0] = *v16;
      v17 = v26;
    }
    if ( v20 > v16[1] )
    {
      v26.m128_f32[1] = v16[1];
      v17 = v26;
    }
    if ( v22 > v18 )
    {
      v26.m128_f32[2] = v16[2];
      v17 = v26;
    }
    if ( v16[3] <= v19 )
    {
      goto LABEL_33;
    }
    v26.m128_f32[3] = v16[3];
  }
  v17 = v26;
LABEL_33:
  v24 = v14;
  *(__m128 *)&a1[4 * v13 + 1] = v17;
  if ( v14 >= *a1 )
  {
    v24 = *a1;
  }
  if ( v13 )
  {
    do
    {
      CRectangleCollection<4>::CalcOverhead((__int64)a1, v6++, v13);
    }
    while ( v6 < v13 );
  }
  while ( ++v6 < v24 )
  {
    CRectangleCollection<4>::CalcOverhead((__int64)a1, v13, v6);
  }
  while ( ++v6 < *a1 )
  {
    CRectangleCollection<4>::CalcOverhead((__int64)a1, v13, v6);
  }
  result = *a1 - 1;
  *a1 = result;
  if ( v14 < (unsigned int)result )
  {
    *(_OWORD *)&a1[4 * v14 + 1] = *(_OWORD *)&a1[4 * (unsigned int)result + 1];
    return CRectangleCollection<4>::MoveOverhead(a1, v14, *a1);
  }
  return result;
}
