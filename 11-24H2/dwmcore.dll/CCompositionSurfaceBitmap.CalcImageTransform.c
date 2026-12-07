/*
 * XREFs of ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?ConsiderScrollMoveRectHintCandidate@CPreComputeContext@@AEAAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawLetterboxingMargins@CCompositionSurfaceBitmap@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetDirtyRegion@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?HasSwapChainAttributes@CCompositionSurfaceBitmap@@QEBA_NXZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetScale@CMILMatrix@@QEAAXMMMMMM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionSurfaceBitmap::CalcImageTransform(
        CCompositionSurfaceBitmap *this,
        float *a2,
        __int64 a3,
        _QWORD *a4)
{
  CGlobalCompositionSurfaceInfo *v4; // rbx
  unsigned __int8 v5; // r14
  struct IBitmapRealization *(__fastcall *v10)(CGlobalCompositionSurfaceInfo *); // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned __int8 v14; // al
  __int64 v15; // rdx
  __int64 v16; // r8
  float v17; // xmm6_4
  char v18; // r12
  float v19; // xmm4_4
  float v20; // xmm5_4
  char v21; // al
  float v22; // xmm0_4
  float v23; // xmm3_4
  float v24; // xmm1_4
  float v25; // xmm2_4
  float v26; // xmm4_4
  float v27; // xmm0_4
  bool v28; // bl
  char v30; // al
  int v31; // ecx
  float left; // xmm1_4
  float top; // xmm0_4
  float right; // xmm3_4
  float bottom; // xmm2_4
  float v36; // xmm4_4
  float v37; // xmm2_4
  float v38; // xmm3_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  float v41; // xmm5_4
  int v42; // [rsp+48h] [rbp-C0h]
  struct D2D_RECT_F v43; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v44; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v45; // [rsp+78h] [rbp-90h]
  __int128 v46; // [rsp+88h] [rbp-80h]
  __int128 v47; // [rsp+98h] [rbp-70h]
  int v48; // [rsp+A8h] [rbp-60h]
  __int128 v49; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v50; // [rsp+C8h] [rbp-40h] BYREF

  v4 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)this + 12);
  v5 = 0;
  *(_QWORD *)&v43.left = a4;
  if ( !v4 )
  {
    goto LABEL_30;
  }
  v10 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v4 + 48LL);
  if ( v10 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
  {
    if ( !*((_QWORD *)v4 + 30) )
    {
      CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(v4);
    }
    v11 = *((_QWORD *)v4 + 30);
    v12 = v11 + 8;
    if ( !v11 )
    {
      v12 = 0LL;
    }
  }
  else
  {
    v12 = (__int64)v10(v4);
  }
  if ( !v12 )
  {
LABEL_30:
    *(_QWORD *)a3 = 1065353216LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)(a3 + 16) = 0;
    *(_QWORD *)(a3 + 20) = 1065353216LL;
    *(_QWORD *)(a3 + 28) = 0LL;
    *(_DWORD *)(a3 + 36) = 0;
    *(_QWORD *)(a3 + 40) = 1065353216LL;
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_DWORD *)(a3 + 56) = 0;
    *(_DWORD *)(a3 + 60) = 1065353216;
    v30 = *(_BYTE *)(a3 + 65);
    *(_BYTE *)(a3 + 64) = -86;
    *(_BYTE *)(a3 + 65) = v30 & 0xC0 | 0x29;
    a4[1] = 0LL;
    *a4 = 0LL;
    return v5;
  }
  v13 = *((_QWORD *)this + 12);
  if ( v13 )
  {
    v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 464LL))(v13);
  }
  else
  {
    v42 = 1;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v12 + 40LL))(v12, a3, a4);
  v16 = *((_QWORD *)this + 12);
  v5 = v14;
  v17 = 0.0;
  v49 = 0LL;
  if ( !v16 )
  {
    v18 = 0;
    goto LABEL_20;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 488LL))(v16, &v49);
  if ( v18 )
  {
    v19 = *(float *)&v49;
    v20 = *((float *)&v49 + 1);
    if ( COERCE_FLOAT(v49 & _xmm) < 0.000081380211
      && COERCE_FLOAT(DWORD1(v49) & _xmm) < 0.000081380211
      && 0.000081380211 > 0.0 )
    {
      goto LABEL_19;
    }
    v21 = *(_BYTE *)(a3 + 65);
    v22 = *((float *)&v49 + 1) * *(float *)(a3 + 24);
    v23 = (float)((float)(*(float *)&v49 * *(float *)(a3 + 4)) + (float)(*((float *)&v49 + 1) * *(float *)(a3 + 20)))
        + (float)(*(float *)(a3 + 36) * 0.0);
    v24 = *(float *)(a3 + 40) * 0.0;
    *(float *)(a3 + 48) = (float)((float)((float)(*((float *)&v49 + 1) * *(float *)(a3 + 16))
                                        + (float)(*(float *)&v49 * *(float *)a3))
                                + (float)(*(float *)(a3 + 32) * 0.0))
                        + *(float *)(a3 + 48);
    v25 = (float)(v19 * *(float *)(a3 + 8)) + v22;
    *(float *)(a3 + 52) = v23 + *(float *)(a3 + 52);
    *(float *)(a3 + 56) = (float)(v25 + v24) + *(float *)(a3 + 56);
    if ( (char)(4 * v21) >> 6 == 1 )
    {
      goto LABEL_16;
    }
    if ( (char)(4 * v21) >> 6 >= 0 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a3 + 28) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*(_DWORD *)(a3 + 12) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*(_DWORD *)(a3 + 60) & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        goto LABEL_16;
      }
      LODWORD(v27) = *(_DWORD *)(a3 + 44) & _xmm;
      *(_BYTE *)(a3 + 65) = v21 | 0x30;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v27 * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
      {
        goto LABEL_16;
      }
    }
    else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a3 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
    {
LABEL_16:
      v26 = v19 * *(float *)(a3 + 12);
      *(_DWORD *)(a3 + 64) = 0;
      *(float *)(a3 + 60) = (float)((float)(v26 + (float)(v20 * *(float *)(a3 + 28)))
                                  + (float)(*(float *)(a3 + 44) * 0.0))
                          + *(float *)(a3 + 60);
LABEL_19:
      v5 = 1;
      goto LABEL_20;
    }
    *(_BYTE *)(a3 + 64) &= 0xFCu;
    goto LABEL_19;
  }
LABEL_20:
  v28 = *a2 > 0.0 && a2[1] > 0.0 && CCompositionSurfaceBitmap::HasSwapChainAttributes(this);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         v15,
         v16) )
  {
    if ( !v28 || (unsigned int)CCompositionSurfaceBitmap::GetSizePreference((__int64)this) == 3 )
    {
      return v5;
    }
  }
  else if ( !v28 )
  {
    return v5;
  }
  v31 = v42;
  if ( v42 != 1 )
  {
    v50 = 0LL;
    v43 = **(struct D2D_RECT_F **)&v43.left;
    left = v43.left;
    top = v43.top;
    right = v43.right;
    bottom = v43.bottom;
    if ( v18 )
    {
      left = v43.left - *(float *)&v49;
      top = v43.top - *((float *)&v49 + 1);
      right = v43.right + *((float *)&v49 + 2);
      bottom = v43.bottom + *((float *)&v49 + 3);
      v43.left = v43.left - *(float *)&v49;
      v43.top = v43.top - *((float *)&v49 + 1);
      v43.right = v43.right + *((float *)&v49 + 2);
      v43.bottom = v43.bottom + *((float *)&v49 + 3);
    }
    if ( v5 )
    {
      CMILMatrix::Transform2DBoundsHelper<0>(a3, &v43, (float *)&v50);
      bottom = *((float *)&v50 + 3);
      right = *((float *)&v50 + 2);
      top = *((float *)&v50 + 1);
      left = *(float *)&v50;
      v31 = v42;
    }
    if ( right > left && bottom > top )
    {
      v36 = *a2;
      v37 = bottom - top;
      v38 = right - left;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*a2 - v38) & _xmm) > 0.00390625
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(a2[1] - v37) & _xmm) > 0.00390625 )
      {
        v48 = 0;
        v45 = _xmm;
        v44 = _xmm;
        v47 = *(__int128 *)&_xmm.r;
        v46 = _xmm;
        v39 = a2[1];
        LOBYTE(v48) = -86;
        *(_WORD *)((char *)&v48 + 1) = 41;
        v40 = v36 / v38;
        if ( v31 )
        {
          v41 = 0.0;
          if ( v39 < (float)(v40 * v37) )
          {
            v40 = v39 / v37;
            v17 = (float)(v36 - (float)((float)(v39 / v37) * v38)) * 0.5;
          }
          else
          {
            v41 = (float)(v39 - (float)(v40 * v37)) * 0.5;
          }
          v48 = 10632;
          *(float *)&v44 = v40;
          *((float *)&v45 + 1) = v40;
          *(_QWORD *)&v47 = __PAIR64__(LODWORD(v41), LODWORD(v17));
        }
        else
        {
          CMILMatrix::SetScale((CMILMatrix *)&v44, v40, v39 / v37, 1.0, 0.0, 0.0, 0.0);
        }
        CMILMatrix::Multiply((__m128 *)a3, (__m128 *)&v44);
        return 1;
      }
    }
  }
  return v5;
}
