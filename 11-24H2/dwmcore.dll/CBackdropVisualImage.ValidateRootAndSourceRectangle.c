/*
 * XREFs of ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callers:
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@QEBAXPEAVCCachedTarget@CCachedVisualImage@@@Z
 *     ?IsValid@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?MarkAllTargetsDirty@CCachedVisualImage@@QEAAXXZ
 *     ?MarkDirty@CCachedTarget@CCachedVisualImage@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRootAndSourceRectangle@CBackdropVisualImage@@AEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?TransformRect_AxisAlignedPreserving@D2DMatrixHelper@@YAXAEBUD2D_RECT_F@@AEBUD2D_MATRIX_3X2_F@@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBackdropVisualImage::ValidateRootAndSourceRectangle(
        CCachedVisualImage *this,
        __int64 a2,
        __int64 a3,
        struct D2D_RECT_F *a4,
        char *a5)
{
  bool v5; // zf
  char v6; // si
  struct CComposition *v7; // r10
  char *v9; // r12
  __int64 v12; // rax
  char v13; // dl
  int v14; // eax
  unsigned int v15; // eax
  char v16; // r13
  float v17; // xmm1_4
  char v18; // r15
  float v19; // xmm2_4
  float v20; // xmm3_4
  float v21; // xmm4_4
  float v22; // xmm2_4
  float v23; // xmm5_4
  float v24; // xmm3_4
  float v25; // xmm3_4
  int v27; // eax
  unsigned int v28; // edi
  unsigned __int64 v29; // r12
  __int64 *v30; // rax
  CCachedVisualImage::CCachedTarget **v31; // rbx
  __int64 v32; // r13
  CCachedVisualImage::CCachedTarget **v33; // rsi
  CCachedVisualImage::CCachedTarget *v34; // rdi
  void **v35; // rbx
  const char *v36; // rdx
  void **v37; // rax
  CCachedVisualImage::CCachedTarget **v38; // rbp
  CCachedVisualImage::CCachedTarget **v39; // rdi
  char *v40; // rsi
  CCachedVisualImage::CCachedTarget *v41; // rax
  CCachedVisualImage::CCachedTarget *v42; // rdx
  float v43; // xmm1_4
  int v44; // xmm0_4
  char v45; // [rsp+20h] [rbp-78h]
  struct D2D_MATRIX_3X2_F v46; // [rsp+28h] [rbp-70h] BYREF
  struct D2D_RECT_F v47; // [rsp+40h] [rbp-58h] BYREF
  float v48; // [rsp+50h] [rbp-48h]
  float v49; // [rsp+54h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5 = *((_BYTE *)this + 2200) == 0;
  v6 = (char)a4;
  v7 = g_pComposition;
  v9 = a5;
  *(_QWORD *)&v46.m[2][0] = a5;
  v12 = *((_QWORD *)g_pComposition + 82);
  if ( v5
    && ((v43 = *(float *)(v12 + 724),
         COERCE_FLOAT(COERCE_UNSIGNED_INT(v43 - *((float *)this + 526)) & _xmm) > 0.0000011920929)
     || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v12 + 728) - *((float *)this + 527)) & _xmm) > 0.0000011920929) )
  {
    v44 = *(_DWORD *)(v12 + 728);
    v13 = 1;
    *((_DWORD *)this + 527) = v44;
    *((_DWORD *)this + 529) = v44;
    *((float *)this + 526) = v43;
    *((float *)this + 528) = v43;
  }
  else
  {
    v13 = 0;
  }
  v14 = *((_DWORD *)v7 + 1629);
  if ( v14 == 49152 || v14 == 45056 )
  {
    goto LABEL_4;
  }
  if ( v14 > 45312 )
  {
    if ( v14 != 49408 && v14 != 49664 )
    {
      goto LABEL_75;
    }
LABEL_4:
    v15 = 0x4000;
    goto LABEL_5;
  }
  switch ( v14 )
  {
    case 45312:
      goto LABEL_4;
    case 40960:
LABEL_49:
      v15 = 0x2000;
      goto LABEL_5;
    case 37632:
      v15 = 4096;
      goto LABEL_5;
    case 41216:
      goto LABEL_49;
  }
LABEL_75:
  v15 = 2048;
LABEL_5:
  if ( *((_DWORD *)this + 532) != v15 )
  {
    if ( *((_DWORD *)this + 532) > v15 )
    {
      v13 = 1;
    }
    *((_DWORD *)this + 532) = v15;
  }
  v16 = 0;
  v45 = 0;
  if ( *((_QWORD *)this + 17) != a2
    || (v17 = *(float *)(a3 + 8), v17 > *(float *)a3)
    && *(float *)(a3 + 12) > *(float *)(a3 + 4)
    && (*(float *)a3 < *((float *)this + 24)
     || *(float *)(a3 + 4) < *((float *)this + 25)
     || *((float *)this + 26) < v17
     || *((float *)this + 27) < *(float *)(a3 + 12))
    || v13 )
  {
    v27 = CBackdropVisualImage::SetRootAndSourceRectangle((struct D2D_RECT_F *)this, a2, (unsigned int *)a3);
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        81LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\backdropvisualimage.cpp",
        (const char *)(unsigned int)v27);
      return v28;
    }
    v7 = g_pComposition;
    v16 = 1;
    v45 = 1;
  }
  v18 = v16;
  *(_OWORD *)((char *)this + 2088) = *(_OWORD *)a3;
  LODWORD(v19) = *((_DWORD *)this + 25) ^ _xmm;
  LODWORD(v20) = *((_DWORD *)this + 24) ^ _xmm;
  v21 = v19 + *((float *)this + 523);
  v22 = v19 + *((float *)this + 525);
  v23 = v20 + *((float *)this + 522);
  v24 = v20 + *((float *)this + 524);
  *((float *)this + 523) = v21;
  *((float *)this + 525) = v22;
  *((float *)this + 522) = v23;
  *((float *)this + 524) = v24;
  if ( *((_QWORD *)this + 17)
    && (float)(*((float *)this + 26) - *((float *)this + 24)) >= 1.0
    && (float)(*((float *)this + 27) - *((float *)this + 25)) >= 1.0
    && v24 >= v23
    && v22 >= v21
    && (float)(v24 - v23) >= 1.0
    && (float)(v22 - v21) >= 1.0
    && *((float *)this + 30) > 0.5
    && *((float *)this + 31) > 0.5 )
  {
    v25 = *((float *)this + 528);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v25 - 1.0) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 529) - 1.0) & _xmm) >= 0.000081380211 )
    {
      v47.bottom = *((FLOAT *)this + 529);
      v47.left = v25;
      *(_QWORD *)&v47.top = 0LL;
      *(_OWORD *)&v46.m11 = 0LL;
      v49 = 0.0 - (float)(v47.bottom * 0.0);
      v48 = 0.0 - (float)(v25 * 0.0);
      D2DMatrixHelper::TransformRect_AxisAlignedPreserving((CCachedVisualImage *)((char *)this + 2088), &v47, &v46, a4);
      *(_OWORD *)((char *)this + 2088) = *(_OWORD *)&v46.m11;
    }
    if ( v16 )
    {
      CCachedVisualImage::MarkAllTargetsDirty(this);
      *((_BYTE *)this + 2201) = 0;
    }
    else if ( v6 )
    {
      v29 = 0LL;
      if ( *((_BYTE *)this + 2200) )
      {
        v29 = CCommonRegistryData::m_backdropBlurCachingThrottleQPCTimeDelta;
      }
      v30 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 44) + 24LL))(*((_QWORD *)v7 + 44));
      v31 = (CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 23);
      v32 = *v30;
      v33 = v31 + 1;
LABEL_38:
      *(_QWORD *)&v46.m11 = v33;
      while ( v31 != *((CCachedVisualImage::CCachedTarget ***)this + 24) )
      {
        v34 = *v31;
        if ( CCachedVisualImage::CCachedTarget::IsValid(*v31) )
        {
          if ( v32 - *((_QWORD *)v34 + 5) > v29 )
          {
            CCachedVisualImage::CCachedTarget::MarkDirty((CBackdropVisualImage **)v34);
            v18 = 1;
          }
          ++v31;
          ++v33;
          goto LABEL_38;
        }
        v38 = (CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 24);
        v39 = v33;
        if ( v33 != v38 )
        {
          v40 = (char *)v31 - *(_QWORD *)&v46.m11;
          do
          {
            v41 = *v39;
            *v39 = 0LL;
            v42 = *(CCachedVisualImage::CCachedTarget **)((char *)v39 + (_QWORD)v40);
            *(CCachedVisualImage::CCachedTarget **)((char *)v39 + (_QWORD)v40) = v41;
            if ( v42 )
            {
              std::default_delete<CCachedVisualImage::CCachedTarget>::operator()(0LL, v42);
            }
            ++v39;
          }
          while ( v39 != v38 );
          v33 = *(CCachedVisualImage::CCachedTarget ***)&v46.m11;
        }
        std::unique_ptr<CCachedVisualImage::CCachedTarget>::~unique_ptr<CCachedVisualImage::CCachedTarget>((CCachedVisualImage::CCachedTarget **)(*((_QWORD *)this + 24) - 8LL));
        *((_QWORD *)this + 24) -= 8LL;
      }
      v9 = *(char **)&v46.m[2][0];
      v16 = v45;
    }
  }
  if ( v9 )
  {
    *v9 = v18;
  }
  if ( v18 )
  {
    v35 = (void **)DwmDbg::DbgString::DbgString((char **)v46.m[2], word_180343A7C);
    v36 = "BVI-RealizationIsDirty-Updated";
    if ( !v16 )
    {
      v36 = "BVI-RealizationIsDirty-NotUpdated";
    }
    v37 = (void **)DwmDbg::DbgString::DbgString((char **)&v46, v36);
    CBackdropVisualImage::LogEtwEvent((__int64)this, v37, v35);
  }
  return 0LL;
}
