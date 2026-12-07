/*
 * XREFs of ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 *     _CCaptureRenderTarget::AddCursorInvalidRects_::_2_::_lambda_1_::operator()
 *     _CCaptureRenderTarget::ComputeCursorInvalidRects_::_2_::_lambda_1_::operator()
 *     _CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2_::operator()
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CalcOverhead@?$CRectangleCollection@$03@@AEAAXII@Z
 *     ?EnsureWeights@?$CRectangleCollection@$03@@AEAAXXZ
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MoveOverhead@?$CRectangleCollection@$03@@AEAAXII@Z
 */

__int64 __fastcall CMergedRectBase<4>::Add(unsigned int *a1, float *a2, __int64 a3, const char *a4)
{
  __int64 result; // rax
  unsigned int v6; // edi
  unsigned int v7; // ebp
  unsigned int i; // esi
  float v9; // xmm0_4
  float *v10; // r8
  unsigned int v11; // r10d
  int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ebp
  unsigned int v15; // r14d
  unsigned int v16; // eax
  int v17; // r9d
  float *v18; // rcx
  __m128 v19; // xmm1
  float v20; // xmm6_4
  float v21; // xmm5_4
  float v22; // xmm3_4
  int v23; // edx
  float v24; // xmm4_4
  int v25; // eax
  unsigned int v26; // esi
  const __m128i *v27; // rcx
  __m128 v28; // [rsp+20h] [rbp-38h]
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
  result = 2LL * *a1;
  *(_OWORD *)&a1[4 * *a1 + 1] = *(_OWORD *)a2;
  v7 = *a1 + 1;
  *a1 = v7;
  if ( v7 <= 4 )
  {
    *((_BYTE *)a1 + 164) = 1;
    return result;
  }
  if ( v7 > 5 )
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
    for ( i = 0; i < 4; ++i )
    {
      CRectangleCollection<4>::CalcOverhead((__int64)a1, i, 4u);
    }
    while ( ++i < v7 )
    {
      CRectangleCollection<4>::CalcOverhead((__int64)a1, 4u, i);
    }
    while ( ++i < *a1 )
    {
      CRectangleCollection<4>::CalcOverhead((__int64)a1, 4u, i);
    }
  }
  CRectangleCollection<4>::EnsureWeights((__int64)a1);
  v9 = *((float *)a1 + 21);
  v10 = (float *)(a1 + 23);
  v11 = 0;
  v12 = 1;
  v13 = 1;
  v14 = 0;
  v15 = 1;
  do
  {
    if ( v9 == 0.0 )
    {
      break;
    }
    v16 = v11 + 1;
    v11 = 0;
    v17 = v12 + 1;
    if ( v16 != v12 )
    {
      v17 = v12;
      v11 = v16;
    }
    if ( v9 > *v10 )
    {
      v9 = *v10;
      v14 = v11;
      v15 = v17;
    }
    ++v13;
    v10 += 2;
    v12 = v17;
  }
  while ( v13 < 0xA );
  v18 = (float *)&a1[4 * v15 + 1];
  v19 = (__m128)_mm_loadu_si128((const __m128i *)&a1[4 * v14 + 1]);
  v20 = _mm_shuffle_ps(v19, v19, 170).m128_f32[0];
  v28 = v19;
  LODWORD(v21) = _mm_shuffle_ps(v19, v19, 255).m128_u32[0];
  LODWORD(v22) = _mm_shuffle_ps(v19, v19, 85).m128_u32[0];
  if ( v20 <= v19.m128_f32[0] || (v23 = 0, v21 <= v22) )
  {
    v23 = 1;
  }
  v24 = v18[2];
  if ( v24 <= *v18 || (v25 = 0, v18[3] <= v18[1]) )
  {
    v25 = 1;
  }
  if ( v23 )
  {
    if ( !v25 && (unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(v18) )
    {
      v19 = (__m128)_mm_loadu_si128(v27);
      goto LABEL_38;
    }
    v28 = 0uLL;
  }
  else
  {
    if ( v25 )
    {
      goto LABEL_38;
    }
    if ( v19.m128_f32[0] > *v18 )
    {
      v28.m128_f32[0] = *v18;
      v19 = v28;
    }
    if ( v22 > v18[1] )
    {
      v28.m128_f32[1] = v18[1];
      v19 = v28;
    }
    if ( v24 > v20 )
    {
      v28.m128_f32[2] = v18[2];
      v19 = v28;
    }
    if ( v18[3] <= v21 )
    {
      goto LABEL_38;
    }
    v28.m128_f32[3] = v18[3];
  }
  v19 = v28;
LABEL_38:
  *(__m128 *)&a1[4 * v14 + 1] = v19;
  v26 = *a1;
  if ( v15 < *a1 )
  {
    v26 = v15;
  }
  if ( v14 )
  {
    do
    {
      CRectangleCollection<4>::CalcOverhead((__int64)a1, v6++, v14);
    }
    while ( v6 < v14 );
  }
  while ( ++v6 < v26 )
  {
    CRectangleCollection<4>::CalcOverhead((__int64)a1, v14, v6);
  }
  while ( ++v6 < *a1 )
  {
    CRectangleCollection<4>::CalcOverhead((__int64)a1, v14, v6);
  }
  result = *a1 - 1;
  *a1 = result;
  if ( v15 < (unsigned int)result )
  {
    *(_OWORD *)&a1[4 * v15 + 1] = *(_OWORD *)&a1[4 * (unsigned int)result + 1];
    return CRectangleCollection<4>::MoveOverhead(a1, v15, *a1);
  }
  return result;
}
