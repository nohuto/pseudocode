/*
 * XREFs of ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?Validate3DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??0D2DMatrix@@QEAA@AEBU_D3DMATRIX@@@Z
 *     ??DMatrix4x4F@D2D1@@QEBA?AV01@AEBV01@@Z
 *     ?GetMonitorRectFromRect@CTransitionVisualController@@SAXPEBUtagRECT@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Height@?$TMilRect@MUD2D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PerspectiveProjection@Matrix4x4F@D2D1@@SA?AV12@M@Z
 *     ?SetEffect@CVisualProxy@@QEAAJPEAVCResourceProxy@@@Z
 *     ?Update@CEffectGroupProxy@@QEAAJNIPEBVCTransform3dGroupProxy@@@Z
 *     ?Update@CMatrixTransform3dProxy@@QEAAJAEBU_D3DMATRIX@@@Z
 *     ?Update@CTransform3dGroupProxy@@QEAAJPEAPEAVCMatrixTransform3dProxy@@I@Z
 *     ?Width@?$TMilRect@MUD2D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     __security_check_cookie
 */

__int64 __fastcall CAnimatedTransitionVisual::_Update3DResources(CAnimatedTransitionVisual *this)
{
  float v2; // xmm0_4
  float v3; // xmm7_4
  float v4; // xmm0_4
  float v5; // xmm6_4
  __int128 *v6; // rax
  __int128 v7; // xmm4
  __int128 v8; // xmm2
  __int128 v9; // xmm0
  float v10; // xmm5_4
  const struct D2D1::Matrix4x4F *v11; // rax
  __int128 *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm4
  __int128 v15; // xmm0
  __m128 *v16; // rax
  __m128 v17; // xmm4
  __m128 v18; // xmm2
  __m128 v19; // xmm3
  __m128 v20; // xmm5
  signed __int32 v21; // eax
  unsigned __int32 v22; // ebx
  CTransform3dGroupProxy *v23; // rcx
  signed __int32 v24; // eax
  __int64 v25; // r8
  signed __int32 v26; // eax
  signed __int32 v27; // eax
  struct CMatrixTransform3dProxy *v29[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v30; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+4Ch] [rbp-BCh]
  int v32; // [rsp+5Ch] [rbp-ACh]
  __int128 v33; // [rsp+60h] [rbp-A8h]
  int v34; // [rsp+70h] [rbp-98h]
  int v35; // [rsp+74h] [rbp-94h]
  float v36; // [rsp+78h] [rbp-90h]
  float v37; // [rsp+7Ch] [rbp-8Ch]
  int v38; // [rsp+80h] [rbp-88h]
  int v39; // [rsp+84h] [rbp-84h]
  _D3DMATRIX v40; // [rsp+88h] [rbp-80h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-30h]
  __int128 v43; // [rsp+E8h] [rbp-20h]
  __int128 v44; // [rsp+F8h] [rbp-10h]
  _BYTE v45[64]; // [rsp+108h] [rbp+0h] BYREF
  struct _D3DMATRIX v46; // [rsp+148h] [rbp+40h] BYREF

  CTransitionVisualController::GetMonitorRectFromRect((const struct tagRECT *)((char *)this + 808), (__int64)v29);
  v2 = TMilRect<float,D2D_RECT_F,RectUniqueness::NotNeeded>::Width((float *)v29);
  v3 = (float)(v2 * 0.5) + *(float *)v29;
  v4 = TMilRect<float,D2D_RECT_F,RectUniqueness::NotNeeded>::Height((__int64)v29);
  v35 = 0;
  v38 = 0;
  v42 = _xmm;
  v30 = 1065353216;
  v32 = 1065353216;
  v5 = (float)(v4 * 0.5) + *((float *)v29 + 1);
  v41 = _xmm;
  v43 = _xmm;
  v44 = _xmm;
  v31 = 0LL;
  v34 = 1065353216;
  v33 = 0LL;
  v39 = 1065353216;
  LODWORD(v37) = LODWORD(v5) ^ _xmm;
  LODWORD(v36) = LODWORD(v3) ^ _xmm;
  D2D1::Matrix4x4F::operator*(
    (struct D2D1::Matrix4x4F *)&v41,
    (D2D1::Matrix4x4F *)v45,
    (const struct D2D1::Matrix4x4F *)&v30);
  v7 = *v6;
  v8 = v6[2];
  v42 = v6[1];
  v9 = v6[3];
  v41 = v7;
  v44 = v9;
  v43 = v8;
  v11 = (const struct D2D1::Matrix4x4F *)D2D1::Matrix4x4F::PerspectiveProjection((__int64)v45, v10);
  D2D1::Matrix4x4F::operator*((struct D2D1::Matrix4x4F *)&v41, (D2D1::Matrix4x4F *)&v30, v11);
  v13 = v12[2];
  v14 = *v12;
  v42 = v12[1];
  v15 = v12[3];
  v35 = 0;
  v38 = 0;
  v44 = v15;
  v43 = v13;
  v31 = 0LL;
  v30 = 1065353216;
  v36 = v3;
  v37 = v5;
  v41 = v14;
  v32 = 1065353216;
  v33 = 0LL;
  v34 = 1065353216;
  v39 = 1065353216;
  D2D1::Matrix4x4F::operator*(
    (struct D2D1::Matrix4x4F *)&v41,
    (D2D1::Matrix4x4F *)v45,
    (const struct D2D1::Matrix4x4F *)&v30);
  v17 = *v16;
  v18 = v16[1];
  v19 = v16[2];
  v20 = v16[3];
  LODWORD(v40._11) = *(__m128 *)v16->m128_f32;
  LODWORD(v40._12) = _mm_shuffle_ps(v17, v17, 85).m128_u32[0];
  LODWORD(v40._13) = _mm_shuffle_ps(v17, v17, 170).m128_u32[0];
  LODWORD(v40._22) = _mm_shuffle_ps(v18, v18, 85).m128_u32[0];
  LODWORD(v40._23) = _mm_shuffle_ps(v18, v18, 170).m128_u32[0];
  LODWORD(v40._32) = _mm_shuffle_ps(v19, v19, 85).m128_u32[0];
  LODWORD(v40._33) = _mm_shuffle_ps(v19, v19, 170).m128_u32[0];
  LODWORD(v40._21) = v18.m128_i32[0];
  LODWORD(v40._31) = v19.m128_i32[0];
  LODWORD(v40._41) = v20.m128_i32[0];
  LODWORD(v40._44) = _mm_shuffle_ps(v20, v20, 255).m128_u32[0];
  LODWORD(v40._14) = _mm_shuffle_ps(v17, v17, 255).m128_u32[0];
  LODWORD(v40._24) = _mm_shuffle_ps(v18, v18, 255).m128_u32[0];
  LODWORD(v40._34) = _mm_shuffle_ps(v19, v19, 255).m128_u32[0];
  LODWORD(v40._42) = _mm_shuffle_ps(v20, v20, 85).m128_u32[0];
  LODWORD(v40._43) = _mm_shuffle_ps(v20, v20, 170).m128_u32[0];
  D2DMatrix::D2DMatrix((D2DMatrix *)&v46, &v40);
  v21 = CMatrixTransform3dProxy::Update(*((CMatrixTransform3dProxy **)this + 32), &v46);
  v22 = v21;
  if ( v21 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x6F6u, 0LL);
  }
  else
  {
    v23 = (CTransform3dGroupProxy *)*((_QWORD *)this + 33);
    v29[0] = *((struct CMatrixTransform3dProxy **)this + 31);
    v29[1] = *((struct CMatrixTransform3dProxy **)this + 32);
    v24 = CTransform3dGroupProxy::Update(v23, v29);
    v22 = v24;
    if ( v24 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0x6FFu, 0LL);
    }
    else
    {
      v26 = CEffectGroupProxy::Update(
              *((CEffectGroupProxy **)this + 34),
              *((float *)this + 174),
              v25,
              *((const struct CTransform3dGroupProxy **)this + 33));
      v22 = v26;
      if ( v26 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0x703u, 0LL);
      }
      else
      {
        v27 = CVisualProxy::SetEffect(*((CVisualProxy **)this + 3), *((struct CResourceProxy **)this + 34));
        v22 = v27;
        if ( v27 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0x705u, 0LL);
        }
      }
    }
  }
  return v22;
}
