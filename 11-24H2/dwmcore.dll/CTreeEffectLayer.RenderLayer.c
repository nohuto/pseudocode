/*
 * XREFs of ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds@CLayerVisual@@QEAAXAEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV3@2@Z
 *     ?GetEffectiveLayerSizeAndTransform@CTreeEffectLayer@@AEAAXMMMMAEBUD2D_POINT_2F@@PEAVCDrawingContext@@PEAVCMILMatrix@@PEAUD2D_SIZE_F@@@Z
 *     ?GetMaskForLayerVisualNoRef@CDropShadow@@QEAAPEAVCBrush@@XZ
 *     ?GetUpdatedDropShadowBounds@CLayerVisual@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSurfaceSizeValid@CDrawingContext@@AEBA_NII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushNoOpLayer@CDrawingContext@@AEAAJPEBVCVisual@@@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 *     ?RenderMask@CTreeEffectLayer@@AEAAJAEBUD2D_SIZE_F@@PEAVCDrawingContext@@PEAVIRenderTargetBitmap@@@Z
 *     ?RenderShadow@CTreeEffectLayer@@AEAAJAEBUD2D_POINT_2F@@AEBUD2D_SIZE_F@@MMPEAVCDrawingContext@@PEAVCDropShadow@@PEAVIRenderTargetBitmap@@@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTreeEffectLayer::RenderLayer(CTreeEffectLayer *this, struct CDrawingContext *a2)
{
  __int64 v2; // r10
  int v5; // r15d
  CDropShadow *v6; // rax
  float v7; // xmm4_4
  float v8; // xmm1_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm0_4
  float v13; // xmm0_4
  float v14; // xmm0_4
  float v15; // xmm3_4
  float v16; // xmm2_4
  float v17; // xmm1_4
  signed __int32 v18; // eax
  unsigned __int32 v19; // esi
  float v21; // xmm1_4
  __m128i v22; // xmm2
  __m128i v23; // xmm3
  FLOAT v24; // xmm0_4
  unsigned int v25; // xmm1_4
  float v26; // xmm2_4
  unsigned int v27; // xmm0_4
  float v28; // xmm3_4
  __int64 v29; // r10
  struct CBrush *MaskForLayerVisualNoRef; // r12
  __int64 v31; // rax
  char v32; // bl
  signed __int32 v33; // eax
  __int64 v34; // rcx
  __m128i v35; // xmm4
  FLOAT v36; // xmm5_4
  float v37; // xmm2_4
  float v38; // xmm1_4
  signed __int32 v39; // eax
  __int64 v40; // rdx
  __int64 v41; // r8
  float v42; // xmm1_4
  __int64 v44; // rdx
  __m128 *v45; // rcx
  __int64 v46; // r8
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __m128 *v49; // r13
  signed __int32 v50; // eax
  struct IRenderTargetBitmap *v51; // rbx
  signed __int32 v52; // eax
  signed __int32 v53; // eax
  signed __int32 v54; // eax
  __m128 *v55; // rdx
  float v56; // xmm5_4
  float v57; // xmm2_4
  float v58; // xmm3_4
  __int64 v59; // rax
  float v60; // xmm4_4
  float v61; // xmm0_4
  float v62; // xmm0_4
  float v63; // xmm0_4
  float v64; // xmm0_4
  float v65; // xmm2_4
  float v66; // xmm1_4
  struct D2D_SIZE_F *v67; // rdx
  signed __int32 v68; // eax
  signed __int32 v69; // eax
  __m128 v70; // xmm0
  __m128 v71; // xmm1
  __m128 v72; // xmm0
  __m128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int64 v76; // rax
  signed __int32 v77; // eax
  float v78; // xmm4_4
  float v79; // xmm5_4
  __int64 v80; // rax
  signed __int32 v81; // eax
  signed __int32 v82; // eax
  signed __int32 v83; // eax
  signed __int32 v84; // eax
  struct IRenderTargetBitmap *v85; // [rsp+60h] [rbp-A8h] BYREF
  struct D2D_SIZE_F v86; // [rsp+68h] [rbp-A0h] BYREF
  struct D2D_SIZE_F v87; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v88; // [rsp+78h] [rbp-90h] BYREF
  struct D2D_RECT_F v89; // [rsp+80h] [rbp-88h] BYREF
  __int128 v90; // [rsp+98h] [rbp-70h] BYREF
  __int128 v91; // [rsp+A8h] [rbp-60h]
  __int128 v92; // [rsp+B8h] [rbp-50h]
  __int128 v93; // [rsp+C8h] [rbp-40h]
  int v94; // [rsp+D8h] [rbp-30h]
  int v95[4]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v96; // [rsp+F8h] [rbp-10h]
  __int128 v97; // [rsp+108h] [rbp+0h]
  __int128 v98; // [rsp+118h] [rbp+10h]
  char v99; // [rsp+128h] [rbp+20h]
  __int16 v100; // [rsp+129h] [rbp+21h]
  char v101; // [rsp+12Bh] [rbp+23h]
  __m128 v102[4]; // [rsp+138h] [rbp+30h] BYREF
  int v103; // [rsp+178h] [rbp+70h]
  __m128 v104; // [rsp+188h] [rbp+80h] BYREF
  __m128 v105; // [rsp+198h] [rbp+90h] BYREF
  __m128 v106; // [rsp+1A8h] [rbp+A0h] BYREF

  v2 = *((_QWORD *)this + 32);
  v94 = 0;
  v5 = 0;
  if ( !v2 || (v6 = *(CDropShadow **)(v2 + 680), (v104.m128_u64[0] = (unsigned __int64)v6) == 0) )
  {
    v7 = *((float *)this + 58);
    v104.m128_i32[0] = *((_DWORD *)this + 57);
    v8 = v104.m128_f32[0];
    v9 = v104.m128_f32[0] + *((float *)this + 59);
    v10 = v7 + *((float *)this + 60);
    *(unsigned __int64 *)((char *)v104.m128_u64 + 4) = __PAIR64__(LODWORD(v9), LODWORD(v7));
    v104.m128_f32[3] = v10;
    if ( *(_BYTE *)(v2 + 705) )
    {
      CMILMatrix::Transform2DBoundsHelper<1>((__int64)this + 128, (const struct D2D_RECT_F *)&v104, v104.m128_f32);
      v10 = v104.m128_f32[3];
      v9 = v104.m128_f32[2];
      v7 = v104.m128_f32[1];
      v8 = v104.m128_f32[0];
    }
    v11 = *((float *)this + 66);
    if ( v11 > v8 )
    {
      v104.m128_i32[0] = *((_DWORD *)this + 66);
      v8 = v11;
    }
    v12 = *((float *)this + 67);
    if ( v12 > v7 )
    {
      v104.m128_i32[1] = *((_DWORD *)this + 67);
      v7 = v12;
    }
    v13 = *((float *)this + 68);
    if ( v9 > v13 )
    {
      v104.m128_i32[2] = *((_DWORD *)this + 68);
      v9 = v13;
    }
    v14 = *((float *)this + 69);
    if ( v10 > v14 )
    {
      v104.m128_i32[3] = *((_DWORD *)this + 69);
      v10 = v14;
    }
    if ( v9 <= v8 || v10 <= v7 )
    {
      v104 = 0uLL;
    }
    v15 = *((float *)this + 70);
    v89.left = 0.0;
    v89.top = 0.0;
    v16 = *((float *)this + 50);
    v17 = *((float *)this + 49);
    v86 = 0LL;
    v103 = 0;
    CTreeEffectLayer::GetEffectiveLayerSizeAndTransform(
      this,
      v17,
      v16,
      v15,
      v15,
      (const struct D2D_POINT_2F *)&v89,
      a2,
      (struct CMILMatrix *)v102,
      &v86);
    v18 = CTreeEffectLayer::RenderEffect(this, (const void **)a2, v102, &v104, (float *)&v86);
    v19 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x209u, 0LL);
      return v19;
    }
LABEL_16:
    if ( !v5 )
    {
      return v19;
    }
    goto LABEL_70;
  }
  v21 = *((float *)this + 58);
  v22 = _mm_cvtsi32_si128(*((_DWORD *)this + 6));
  v23 = _mm_cvtsi32_si128(*((_DWORD *)this + 7));
  v24 = (float)*((int *)this + 4);
  v85 = 0LL;
  v106.m128_f32[1] = v21;
  *(float *)&v25 = v21 + *((float *)this + 60);
  *(FLOAT *)&v88 = v24;
  LODWORD(v26) = _mm_cvtepi32_ps(v22).m128_u32[0];
  *((float *)&v88 + 1) = (float)*((int *)this + 5);
  v106.m128_i32[0] = *((_DWORD *)this + 57);
  *(float *)&v27 = v106.m128_f32[0] + *((float *)this + 59);
  LODWORD(v28) = _mm_cvtepi32_ps(v23).m128_u32[0];
  v87.width = v26;
  v106.m128_u64[1] = __PAIR64__(v25, v27);
  v87.height = v28;
  MaskForLayerVisualNoRef = CDropShadow::GetMaskForLayerVisualNoRef(v6);
  if ( MaskForLayerVisualNoRef )
  {
    v105 = 0LL;
    v89 = 0LL;
    if ( *(_BYTE *)(v29 + 705) )
    {
      v55 = (__m128 *)v95;
      v101 = 0;
      v99 = -86;
      *(_OWORD *)v95 = _xmm;
      v96 = _xmm;
      v100 = 41;
      v97 = _xmm;
      v98 = *(__int128 *)&_xmm.r;
    }
    else
    {
      v70 = *((__m128 *)this + 8);
      v55 = v102;
      v71 = *((__m128 *)this + 9);
      v103 = *((_DWORD *)this + 48);
      v102[0] = v70;
      v72 = *((__m128 *)this + 10);
      v102[1] = v71;
      v73 = *((__m128 *)this + 11);
      v102[2] = v72;
      v102[3] = v73;
    }
    CLayerVisual::CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds(
      v29,
      (__int64)v55,
      (struct D2D_RECT_F *)((char *)this + 212),
      (struct D2D_RECT_F *)&v105,
      &v89);
    v26 = v105.m128_f32[2] - v105.m128_f32[0];
    v28 = v105.m128_f32[3] - v105.m128_f32[1];
    v88 = v105.m128_u64[0];
    v87.width = v105.m128_f32[2] - v105.m128_f32[0];
    v87.height = v105.m128_f32[3] - v105.m128_f32[1];
  }
  if ( !CDrawingContext::IsSurfaceSizeValid(a2, (int)v26, (int)v28) )
  {
    v69 = CDrawingContext::PushNoOpLayer(a2, *((const struct CVisual **)this + 32));
    v19 = v69;
    if ( v69 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v69, 0x12Cu, 0LL);
      return v19;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v85);
    v32 = 0;
LABEL_22:
    v33 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, (__m128 *)&CMILMatrix::Identity, 0, 1);
    v19 = v33;
    if ( v33 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x132u, 0LL);
      if ( v85 )
      {
        (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v85 + 16LL))(v85);
      }
      goto LABEL_50;
    }
    v34 = *((_QWORD *)this + 32);
    v5 = 1;
    if ( MaskForLayerVisualNoRef )
    {
      v42 = *(float *)(v34 + 148);
      if ( *(float *)(v34 + 144) != 0.0 && v42 != 0.0 )
      {
        v76 = *(_QWORD *)MaskForLayerVisualNoRef;
        v86.width = *(FLOAT *)(v34 + 144);
        v86.height = v42;
        v106 = 0LL;
        v77 = (*(__int64 (__fastcall **)(struct CBrush *, struct D2D_SIZE_F *, __m128 *))(v76 + 184))(
                MaskForLayerVisualNoRef,
                &v86,
                &v106);
        v19 = v77;
        if ( v77 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v77, 0x142u, 0LL);
LABEL_26:
          if ( v85 )
          {
            (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v85 + 16LL))(v85);
          }
          goto LABEL_28;
        }
        v78 = v106.m128_f32[0];
        v79 = v106.m128_f32[1];
        v80 = *((_QWORD *)this + 32);
        v105 = v106;
        v89.left = v106.m128_f32[2] - v106.m128_f32[0];
        v89.top = v106.m128_f32[3] - v106.m128_f32[1];
        if ( !*(_BYTE *)(v80 + 705) )
        {
          CMILMatrix::Transform2DBoundsHelper<1>((__int64)this + 128, (const struct D2D_RECT_F *)&v106, v105.m128_f32);
          v79 = v105.m128_f32[1];
          v78 = v105.m128_f32[0];
        }
        v101 = 0;
        *(_OWORD *)v95 = _xmm;
        v96 = _xmm;
        v100 = 41;
        v97 = _xmm;
        v98 = *(__int128 *)&_xmm.r;
        v99 = -86;
        CMILMatrix::Translate((CMILMatrix *)v95, v78 - *(float *)&v88, v79 - *((float *)&v88 + 1));
        v81 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, (__m128 *)v95, 0, 1);
        v19 = v81;
        if ( v81 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v81, 0x156u, 0LL);
        }
        else
        {
          v5 = 2;
          v82 = (*(__int64 (__fastcall **)(struct CBrush *, struct CDrawingContext *, struct D2D_RECT_F *, _QWORD))(*(_QWORD *)MaskForLayerVisualNoRef + 200LL))(
                  MaskForLayerVisualNoRef,
                  a2,
                  &v89,
                  0LL);
          v19 = v82;
          if ( v82 >= 0 )
          {
            CDrawingContext::PopTransformInternal(a2, 1);
            goto LABEL_33;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v82, 0x15Bu, 0LL);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v85);
        do
        {
LABEL_28:
          CDrawingContext::PopTransformInternal(a2, 1);
          --v5;
        }
        while ( v5 );
LABEL_50:
        if ( v32 )
        {
          CDrawingContext::PopLayer((__m128 *)a2, v40, v41);
        }
        return v19;
      }
    }
    else
    {
      v105 = 0LL;
      CLayerVisual::GetUpdatedDropShadowBounds(v34, &v106, &v105);
      v35 = _mm_cvtsi32_si128(*((_DWORD *)this + 4));
      v36 = (float)*((int *)this + 5);
      v101 = 0;
      v99 = -86;
      v100 = 41;
      v86 = 0LL;
      v89.left = _mm_cvtepi32_ps(v35).m128_f32[0];
      v89.top = v36;
      v106.m128_f32[1] = v105.m128_f32[1] + COERCE_FLOAT(LODWORD(v36) ^ _xmm);
      v106.m128_f32[0] = COERCE_FLOAT(LODWORD(v89.left) ^ _xmm) + v105.m128_f32[0];
      v37 = *((float *)this + 50) - v36;
      v106.m128_f32[3] = v105.m128_f32[3] + COERCE_FLOAT(LODWORD(v36) ^ _xmm);
      v96 = _xmm;
      v98 = *(__int128 *)&_xmm.r;
      v38 = *((float *)this + 49);
      v106.m128_f32[2] = v105.m128_f32[2] + COERCE_FLOAT(LODWORD(v89.left) ^ _xmm);
      *(_OWORD *)v95 = _xmm;
      v97 = _xmm;
      CTreeEffectLayer::GetEffectiveLayerSizeAndTransform(
        this,
        v38 - v89.left,
        v37,
        1.0,
        1.0,
        (const struct D2D_POINT_2F *)&v89,
        a2,
        (struct CMILMatrix *)v95,
        &v86);
      v39 = CTreeEffectLayer::RenderEffect(this, (const void **)a2, (__m128 *)v95, &v106, (float *)&v86);
      v19 = v39;
      if ( v39 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x181u, 0LL);
        goto LABEL_26;
      }
    }
LABEL_33:
    CDrawingContext::PopTransformInternal(a2, 1);
    CDrawingContext::PopLayer(v45, v44, v46);
    if ( *(_BYTE *)(*((_QWORD *)this + 32) + 705LL) )
    {
      v74 = *((_OWORD *)this + 8);
      v75 = *((_OWORD *)this + 9);
      v94 = *((_DWORD *)this + 48);
      v90 = v74;
      v47 = *((_OWORD *)this + 10);
      v91 = v75;
      v48 = *((_OWORD *)this + 11);
    }
    else
    {
      v90 = _xmm;
      v47 = _xmm;
      v91 = _xmm;
      v48 = *(__int128 *)&_xmm.r;
      BYTE1(v94) = BYTE1(v94) & 0xC0 | 0x29;
      LOBYTE(v94) = -86;
    }
    v93 = v48;
    v92 = v47;
    v49 = (__m128 *)((char *)this + 128);
    v50 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, (__m128 *)&v90, 0, 1);
    v19 = v50;
    if ( v50 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x196u, 0LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v85);
      return v19;
    }
    v51 = v85;
    v5 = 1;
    v52 = CTreeEffectLayer::RenderShadow(
            this,
            (const struct D2D_POINT_2F *)&v88,
            &v87,
            1.0,
            1.0,
            a2,
            (struct CDropShadow *)v104.m128_u64[0],
            v85);
    v19 = v52;
    if ( v52 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x1A2u, 0LL);
    }
    else
    {
      v94 = 10666;
      v90 = _xmm;
      v91 = _xmm;
      v92 = _xmm;
      v93 = *(__int128 *)&_xmm.r;
      if ( MaskForLayerVisualNoRef )
      {
        v56 = *((float *)this + 58);
        v57 = *((float *)this + 57);
        v58 = v56 + *((float *)this + 60);
        v59 = *((_QWORD *)this + 32);
        v60 = v57 + *((float *)this + 59);
        v104.m128_u64[0] = __PAIR64__(LODWORD(v56), LODWORD(v57));
        v104.m128_u64[1] = __PAIR64__(LODWORD(v58), LODWORD(v60));
        if ( *(_BYTE *)(v59 + 705) )
        {
          CMILMatrix::Transform2DBoundsHelper<1>((__int64)v49, (const struct D2D_RECT_F *)&v104, v104.m128_f32);
          CMILMatrix::Translate((CMILMatrix *)&v90, (float)*((int *)this + 4), (float)*((int *)this + 5));
          CMILMatrix::Multiply((__m128 *)&v90, v49);
          v84 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, (__m128 *)&v90, 0, 1);
          v19 = v84;
          if ( v84 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v84, 0x1BEu, 0LL);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v85);
LABEL_70:
            v32 = 0;
            goto LABEL_28;
          }
          v58 = v104.m128_f32[3];
          v5 = 2;
          v60 = v104.m128_f32[2];
          v56 = v104.m128_f32[1];
          v57 = v104.m128_f32[0];
        }
        v61 = *((float *)this + 66);
        if ( v61 > v57 )
        {
          v104.m128_i32[0] = *((_DWORD *)this + 66);
          v57 = v61;
        }
        v62 = *((float *)this + 67);
        if ( v62 > v56 )
        {
          v104.m128_i32[1] = *((_DWORD *)this + 67);
          v56 = v62;
        }
        v63 = *((float *)this + 68);
        if ( v60 > v63 )
        {
          v104.m128_i32[2] = *((_DWORD *)this + 68);
          v60 = v63;
        }
        v64 = *((float *)this + 69);
        if ( v58 > v64 )
        {
          v104.m128_i32[3] = *((_DWORD *)this + 69);
          v58 = v64;
        }
        if ( v60 <= v57 || v58 <= v56 )
        {
          v104 = 0uLL;
        }
        v65 = *((float *)this + 50);
        v89.left = 0.0;
        v89.top = 0.0;
        v66 = *((float *)this + 49);
        v86 = 0LL;
        CTreeEffectLayer::GetEffectiveLayerSizeAndTransform(
          this,
          v66,
          v65,
          1.0,
          1.0,
          (const struct D2D_POINT_2F *)&v89,
          a2,
          (struct CMILMatrix *)&v90,
          &v86);
        v67 = &v86;
        if ( *(_BYTE *)(*((_QWORD *)this + 32) + 704LL) )
        {
          v67 = &v87;
        }
        v68 = CTreeEffectLayer::RenderEffect(this, (const void **)a2, (__m128 *)&v90, &v104, (float *)v67);
        v19 = v68;
        if ( v68 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v68, 0x1D2u, 0LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v85);
          goto LABEL_16;
        }
        goto LABEL_43;
      }
      CMILMatrix::Translate((CMILMatrix *)&v90, (float)*((int *)this + 4), (float)*((int *)this + 5));
      if ( *(_BYTE *)(*((_QWORD *)this + 32) + 705LL) )
      {
        CMILMatrix::Multiply((__m128 *)&v90, v49);
      }
      v53 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, (__m128 *)&v90, 0, 1);
      v19 = v53;
      if ( v53 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0x1E3u, 0LL);
      }
      else
      {
        v5 = 2;
        v54 = CTreeEffectLayer::RenderMask(this, &v87, a2, v51);
        v19 = v54;
        if ( v54 >= 0 )
        {
          CDrawingContext::PopTransformInternal(a2, 1);
          v5 = 1;
LABEL_43:
          if ( v51 )
          {
            (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v51 + 16LL))(v51);
          }
          goto LABEL_16;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x1E6u, 0LL);
      }
    }
    if ( v51 )
    {
      (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v51 + 16LL))(v51);
    }
    goto LABEL_70;
  }
  v31 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 16LL))((char *)a2 + 24);
  v105.m128_i32[2] = 35;
  v105.m128_u64[0] = (unsigned __int64)"DWM Tree Effect Shadow intermediate";
  if ( (int)CDrawingContext::PushOffScreenRenderingLayer(
              (__int64)a2,
              (__int64)&v105,
              (unsigned int *)&v87,
              *(_DWORD *)(v31 + 8),
              1,
              &v85) >= 0 )
  {
LABEL_21:
    v32 = 1;
    goto LABEL_22;
  }
  v83 = CDrawingContext::PushNoOpLayer(a2, *((const struct CVisual **)this + 32));
  v19 = v83;
  if ( v83 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v85);
    goto LABEL_21;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v83, 0x122u, 0LL);
  if ( v85 )
  {
    (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v85 + 16LL))(v85);
  }
  return v19;
}
