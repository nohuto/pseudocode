/*
 * XREFs of ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 * Callers:
 *     ?AddRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?EnsureRenderTargets@CVisualCapture@@MEAAJXZ
 *     ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 *     ?OnContentSizeChanged@CCaptureController@@IEAAXXZ
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?UpdateTransformAndTreeBounds@COffScreenRenderTarget@@MEAAXXZ
 *     ?UpdateTransformAndTreeBounds@CVirtualMonitorCaptureRenderTarget@@MEAAXXZ
 *     ?UpdateTransformAndTreeBounds@CVisualCapture@@MEAAXXZ
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COffScreenRenderTarget::CalcTreeBounds(
        COffScreenRenderTarget *this,
        __int64 a2,
        struct Windows::Foundation::Numerics::float4x4 *a3)
{
  __m128i *v3; // rbx
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  __m128 v7; // xmm6
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  bool v10; // al
  float v11; // xmm1_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  struct D2D_RECT_F v14; // [rsp+28h] [rbp-19h] BYREF
  __m128 v15[4]; // [rsp+38h] [rbp-9h] BYREF
  int v16; // [rsp+78h] [rbp+37h]
  int v17; // [rsp+A8h] [rbp+67h] BYREF
  int v18; // [rsp+ACh] [rbp+6Bh]

  v3 = (__m128i *)((char *)this + 284);
  if ( *((_QWORD *)this + 14) )
  {
    v5 = *(__m128 *)((char *)this + 216);
    v6 = *(__m128 *)((char *)this + 232);
    v16 = *((_DWORD *)this + 70);
    v7 = (__m128)_mm_loadu_si128(v3);
    v15[0] = v5;
    v8 = *(__m128 *)((char *)this + 248);
    v15[1] = v6;
    v9 = *(__m128 *)((char *)this + 264);
    v15[2] = v8;
    v15[3] = v9;
    v10 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)v15, v15, a3);
    LOWORD(v16) = v16 & 0xC003;
    if ( v10 )
    {
      (*(void (__fastcall **)(char *, int *))(*((_QWORD *)this + 12) + 40LL))((char *)this + 96, &v17);
      v14.left = 0.0;
      v14.top = 0.0;
      v14.right = (float)v17;
      v14.bottom = (float)v18;
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v15, &v14, (float *)v3->m128i_i32);
    }
    else
    {
      *v3 = (__m128i)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
    }
    LODWORD(v11) = _mm_shuffle_ps(v7, v7, 255).m128_u32[0];
    LODWORD(v12) = _mm_shuffle_ps(v7, v7, 170).m128_u32[0];
    LODWORD(v13) = _mm_shuffle_ps(v7, v7, 85).m128_u32[0];
    if ( (v7.m128_f32[0] != *(float *)v3->m128i_i32
       || v13 != *(float *)&v3->m128i_i32[1]
       || v12 != *(float *)&v3->m128i_i32[2]
       || v11 != *(float *)&v3->m128i_i32[3])
      && (v12 > v7.m128_f32[0] && v11 > v13 || !IsEmpty((const struct D2D_RECT_F *)v3))
      && ((v7.m128_f32[0] > -3.4028235e38 || v12 < 3.4028235e38) && (v13 > -3.4028235e38 || v11 < 3.4028235e38)
       || !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite((float *)v3->m128i_i32)) )
    {
      *(_BYTE *)(*((_QWORD *)this + 14) + 2628LL) = 1;
      CTargetDirtyBase<8>::SetFullDirty((__int64)this + 320);
    }
  }
  else
  {
    *((_DWORD *)this + 74) = 0;
    *((_DWORD *)this + 73) = 0;
    *((_DWORD *)this + 72) = 0;
    v3->m128i_i32[0] = 0;
  }
}
