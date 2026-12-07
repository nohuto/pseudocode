/*
 * XREFs of ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callers:
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 *     ?DeriveOverlayRotationParameters@COverlayContext@@QEAA_NAEBVCMILMatrix@@PEAW4DXGI_MODE_ROTATION@@PEAIPEA_N@Z
 *     ?GetDeviceTransform@COverlayContext@@QEBAAEBVCMILMatrix@@XZ
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?GetMPORects@CDxHandleBitmapRealization@@UEBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11@Z
 *     ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTopByReference@?$CWatermarkStack@VCCornerRects@@$07$01$07@@QEBAPEBVCCornerRects@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Intersect@CCornerRects@@QEAA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsOverlayPrevented@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xdddddddd_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall COcclusionContext::CheckAndRecordOverlayCandidateForContext(
        __int64 a1,
        CLegacyRenderTarget **a2,
        __int64 a3,
        CGlobalCompositionSurfaceInfo *a4,
        CDxHandleBitmapRealization *a5,
        struct CMILMatrix *a6,
        CShape *a7)
{
  __m128 *v7; // rsi
  unsigned __int32 v8; // r12d
  CGlobalCompositionSurfaceInfo *v9; // rdi
  __int64 v11; // rbx
  bool (__fastcall *v12)(CGlobalCompositionSurfaceInfo *); // rax
  bool IsOverlayPrevented; // al
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __m128 *DeviceTransform; // rsi
  int v18; // eax
  __m128 v19; // xmm2
  float v20; // xmm9_4
  float v21; // xmm8_4
  float v22; // xmm6_4
  float v23; // xmm7_4
  const struct CMonitorTransform *MonitorTransform; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  FLOAT *TreeBounds; // rax
  FLOAT v28; // xmm0_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm1_4
  float v32; // xmm0_4
  __int64 v33; // rax
  float (__fastcall *v34)(__int64, float *, float *, float *, float *); // rax
  float v35; // xmm3_4
  float v36; // xmm2_4
  float v37; // xmm1_4
  float left; // xmm3_4
  float top; // xmm1_4
  float right; // xmm2_4
  float bottom; // xmm0_4
  const struct CMonitorTransform *v42; // rax
  float v43; // xmm3_4
  unsigned __int64 v44; // xmm0_8
  float v45; // xmm2_4
  float v46; // xmm1_4
  float v47; // xmm2_4
  float v48; // xmm1_4
  const struct CMonitorTransform *v49; // rax
  __int64 TopByReference; // rax
  char v51; // al
  LONG v52; // ecx
  signed __int32 v53; // eax
  __int64 v55; // rax
  __int64 (__fastcall *v56)(__int64, __int64, __int64); // rax
  signed __int32 TightBounds; // eax
  float v58; // xmm3_4
  float v59; // xmm2_4
  float v60; // xmm1_4
  __int64 v61; // rax
  __int64 (__fastcall *v62)(CDxHandleBitmapRealization *); // rax
  DXGI_MODE_ROTATION v63; // xmm0_4
  unsigned int v64; // xmm0_4
  float v65; // xmm0_4
  char v66; // si
  char v67; // di
  char v68; // bl
  unsigned __int8 v69; // al
  _QWORD *v70; // rax
  int v71; // r9d
  bool v72[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v73; // [rsp+7Ch] [rbp-8Ch] BYREF
  DXGI_MODE_ROTATION v74; // [rsp+80h] [rbp-88h] BYREF
  __int64 v75; // [rsp+88h] [rbp-80h] BYREF
  float v76; // [rsp+90h] [rbp-78h]
  float v77; // [rsp+94h] [rbp-74h]
  __int64 v78[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v79; // [rsp+A8h] [rbp-60h]
  __int128 v80; // [rsp+B8h] [rbp-50h]
  __int128 v81; // [rsp+C8h] [rbp-40h]
  int v82; // [rsp+D8h] [rbp-30h]
  __m128 v83[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v84; // [rsp+128h] [rbp+20h]
  unsigned __int128 v85; // [rsp+138h] [rbp+30h] BYREF
  __int128 v86; // [rsp+148h] [rbp+40h] BYREF
  struct D2D_RECT_F v87; // [rsp+158h] [rbp+50h] BYREF
  __int64 v88[2]; // [rsp+168h] [rbp+60h] BYREF
  struct D2D_RECT_F v89; // [rsp+178h] [rbp+70h] BYREF
  __int64 v90[2]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v91[2]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v92; // [rsp+1A8h] [rbp+A0h]
  __int128 v93; // [rsp+1B8h] [rbp+B0h]
  __int128 v94; // [rsp+1C8h] [rbp+C0h]
  int v95; // [rsp+1D8h] [rbp+D0h]
  __int64 v96[2]; // [rsp+1E8h] [rbp+E0h] BYREF

  v7 = (__m128 *)a6;
  v8 = 0;
  v9 = a4;
  v11 = a1;
  *(_QWORD *)&v87.left = a4;
  v75 = a3;
  v88[0] = a1;
  *(_QWORD *)&v85 = a6;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    v84 = 0;
    v61 = *((_QWORD *)a5 + 1);
    v86 = 0LL;
    (*(void (__fastcall **)(__int64, __m128 *, __int128 *))(v61 + 40))((__int64)a5 + 8, v83, &v86);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v62 = *(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)a5 + 152LL);
      *(float *)&v63 = *((float *)&v86 + 3) + 6291456.25;
      v74 = v63;
      *(float *)&v64 = *((float *)&v86 + 2) + 6291456.25;
      v73 = v64;
      v65 = *((float *)&v86 + 1) + 6291456.25;
      v76 = v65;
      v77 = *(float *)&v86 + 6291456.25;
      v66 = v62(a5);
      v67 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)a5 + 144LL))(a5);
      v68 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v87.left + 112LL))(*(_QWORD *)&v87.left);
      v69 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)a5 + 168LL))(a5);
      McTemplateU0xdddddddd_EventWriteTransfer(
        (unsigned int)((int)(LODWORD(v77) << 10) >> 11),
        (unsigned int)((int)(LODWORD(v76) << 10) >> 11),
        *(unsigned int *)(*(_QWORD *)&v87.left + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)&v87.left + 40LL)) << 32),
        v69,
        v68,
        v67,
        v66,
        (int)(LODWORD(v77) << 10) >> 11,
        (int)(LODWORD(v76) << 10) >> 11,
        (int)(v73 << 10) >> 11,
        v74 << 10 >> 11);
      v11 = v88[0];
      v9 = *(CGlobalCompositionSurfaceInfo **)&v87.left;
      v7 = (__m128 *)v85;
    }
  }
  v12 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v9 + 184LL);
  if ( v12 == CGlobalCompositionSurfaceInfo::IsOverlayPrevented )
  {
    IsOverlayPrevented = CGlobalCompositionSurfaceInfo::IsOverlayPrevented(v9);
  }
  else
  {
    IsOverlayPrevented = v12(v9);
  }
  if ( IsOverlayPrevented )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v70 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*((_QWORD *)a5 + 2) + 24LL))(
                        (__int64)a5 + 16,
                        &v75);
      v71 = 8;
      goto LABEL_90;
    }
  }
  else
  {
    v82 = 0;
    v14 = *(_DWORD *)(v11 + 40);
    if ( v14 )
    {
      v15 = (unsigned int)(v14 - 1);
      v16 = *(_QWORD *)(v11 + 32);
      *(_OWORD *)v78 = *(_OWORD *)(68 * v15 + v16);
      v79 = *(_OWORD *)(68 * v15 + v16 + 16);
      v80 = *(_OWORD *)(68 * v15 + v16 + 32);
      v81 = *(_OWORD *)(68 * v15 + v16 + 48);
      v82 = *(_DWORD *)(68 * v15 + v16 + 64);
    }
    else
    {
      *(_OWORD *)v78 = _xmm;
      v79 = _xmm;
      BYTE1(v82) = BYTE1(v82) & 0xC0 | 0x29;
      v80 = _xmm;
      v81 = *(__int128 *)&_xmm.r;
      LOBYTE(v82) = -86;
    }
    v84 = 0;
    CMILMatrix::Multiply(v7, (__m128 *)v78, (struct CMILMatrix *)v83);
    v95 = 0;
    DeviceTransform = (__m128 *)COverlayContext::GetDeviceTransform(a2);
    CMILMatrix::Multiply(v83, DeviceTransform, (struct CMILMatrix *)v91);
    v73 = 0;
    v72[0] = 1;
    v74 = DXGI_MODE_ROTATION_IDENTITY;
    if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)v91)
      && (unsigned __int8)COverlayContext::DeriveOverlayRotationParameters(
                            (COverlayContext *)a2,
                            (const struct CMILMatrix *)v91,
                            &v74,
                            &v73,
                            v72) )
    {
      if ( !a7 || CShape::IsAxisAlignedRectangle(a7) )
      {
        v18 = *(_DWORD *)(v11 + 136);
        v85 = 0LL;
        if ( v18 )
        {
          v19 = (__m128)_mm_loadu_si128((const __m128i *)(*(_QWORD *)(v11 + 128) + 16LL * (unsigned int)(v18 - 1)));
          LODWORD(v20) = _mm_shuffle_ps(v19, v19, 255).m128_u32[0];
          LODWORD(v21) = _mm_shuffle_ps(v19, v19, 170).m128_u32[0];
          v22 = v19.m128_f32[0];
          LODWORD(v23) = _mm_shuffle_ps(v19, v19, 85).m128_u32[0];
          v85 = (unsigned __int128)v19;
        }
        else
        {
          v22 = *(float *)&TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
          LODWORD(v85) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
          LODWORD(v23) = _mm_shuffle_ps(
                           (__m128)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite,
                           (__m128)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite,
                           85).m128_u32[0];
          LODWORD(v21) = _mm_shuffle_ps(
                           (__m128)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite,
                           (__m128)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite,
                           170).m128_u32[0];
          LODWORD(v20) = _mm_shuffle_ps(
                           (__m128)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite,
                           (__m128)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite,
                           255).m128_u32[0];
          *((float *)&v85 + 1) = v23;
          *((float *)&v85 + 2) = v21;
          *((float *)&v85 + 3) = v20;
        }
        if ( a7 )
        {
          v55 = *(_QWORD *)a7;
          v89 = 0LL;
          v56 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v55 + 48);
          v86 = 0LL;
          if ( v56 == CRegionShape::GetTightBounds )
          {
            TightBounds = CRegionShape::GetTightBounds((__int64)a7, (__int64)&v89, 0LL);
          }
          else
          {
            TightBounds = v56((__int64)a7, (__int64)&v89, 0LL);
          }
          v8 = TightBounds;
          if ( TightBounds < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0xB4u, 0LL);
            return v8;
          }
          CMILMatrix::Transform2DBoundsHelper<0>((__int64)v78, &v89, (float *)&v86);
          if ( *(float *)&v86 > v22 )
          {
            LODWORD(v85) = v86;
            v22 = *(float *)&v86;
          }
          v58 = v23;
          if ( *((float *)&v86 + 1) > v23 )
          {
            DWORD1(v85) = DWORD1(v86);
            v23 = *((float *)&v86 + 1);
            v58 = *((float *)&v86 + 1);
          }
          v59 = v21;
          if ( v21 > *((float *)&v86 + 2) )
          {
            DWORD2(v85) = DWORD2(v86);
            v21 = *((float *)&v86 + 2);
            v59 = *((float *)&v86 + 2);
          }
          v60 = v20;
          if ( v20 > *((float *)&v86 + 3) )
          {
            HIDWORD(v85) = HIDWORD(v86);
            v20 = *((float *)&v86 + 3);
            v60 = *((float *)&v86 + 3);
          }
          if ( v59 <= v22 || v60 <= v58 )
          {
            v20 = 0.0;
            v21 = 0.0;
            v23 = 0.0;
            v22 = 0.0;
            v85 = 0uLL;
          }
        }
        MonitorTransform = COverlayContext::GetMonitorTransform((COverlayContext *)a2);
        TreeBounds = (FLOAT *)CMonitorTransform::GetTreeBounds((__int64)MonitorTransform, v25, v26);
        v28 = *TreeBounds;
        if ( *TreeBounds > v22 )
        {
          *(FLOAT *)&v85 = *TreeBounds;
          v22 = v28;
        }
        v29 = TreeBounds[1];
        v30 = v23;
        if ( v29 > v23 )
        {
          *((FLOAT *)&v85 + 1) = TreeBounds[1];
          v23 = v29;
          v30 = v29;
        }
        v31 = v21;
        if ( v21 > TreeBounds[2] )
        {
          *((FLOAT *)&v85 + 2) = TreeBounds[2];
          v21 = *((float *)&v85 + 2);
          v31 = *((float *)&v85 + 2);
        }
        v32 = v20;
        if ( v20 > TreeBounds[3] )
        {
          *((FLOAT *)&v85 + 3) = TreeBounds[3];
          v20 = *((float *)&v85 + 3);
          v32 = *((float *)&v85 + 3);
        }
        if ( v31 > v22 && v32 > v30 )
        {
          v33 = *(_QWORD *)a5;
          *(_OWORD *)v90 = 0LL;
          v34 = *(float (__fastcall **)(__int64, float *, float *, float *, float *))(v33 + 232);
          v86 = 0LL;
          v89 = 0LL;
          if ( v34 == CDxHandleBitmapRealization::GetMPORects )
          {
            CDxHandleBitmapRealization::GetMPORects(
              (__int64)a5,
              v83[0].m128_f32,
              (float *)v90,
              (float *)&v86,
              &v89.left);
          }
          else
          {
            v34((__int64)a5, v83[0].m128_f32, (float *)v90, (float *)&v86, &v89.left);
          }
          if ( *(float *)&v86 > v22 )
          {
            LODWORD(v85) = v86;
            v22 = *(float *)&v86;
          }
          v35 = v23;
          if ( *((float *)&v86 + 1) > v23 )
          {
            DWORD1(v85) = DWORD1(v86);
            v23 = *((float *)&v86 + 1);
            v35 = *((float *)&v86 + 1);
          }
          v36 = v21;
          if ( v21 > *((float *)&v86 + 2) )
          {
            DWORD2(v85) = DWORD2(v86);
            v21 = *((float *)&v86 + 2);
            v36 = *((float *)&v86 + 2);
          }
          v37 = v20;
          if ( v20 > *((float *)&v86 + 3) )
          {
            HIDWORD(v85) = HIDWORD(v86);
            v20 = *((float *)&v86 + 3);
            v37 = *((float *)&v86 + 3);
          }
          if ( v36 <= v22 || v37 <= v35 )
          {
            v20 = 0.0;
            v21 = 0.0;
            v23 = 0.0;
            v22 = 0.0;
            v85 = 0uLL;
          }
          left = v89.left;
          top = v89.top;
          right = v89.right;
          bottom = v89.bottom;
          v87 = v89;
          if ( v22 > v89.left )
          {
            v87.left = v22;
            left = v22;
          }
          if ( v23 > v89.top )
          {
            v87.top = v23;
            top = v23;
          }
          if ( v89.right > v21 )
          {
            v87.right = v21;
            right = v21;
          }
          if ( v89.bottom > v20 )
          {
            v87.bottom = v20;
            bottom = v20;
          }
          if ( right <= left || bottom <= top )
          {
            v87 = (struct D2D_RECT_F)0LL;
          }
          else
          {
            *(_OWORD *)v96 = 0LL;
            CMILMatrix::Transform2DBoundsHelper<0>((__int64)DeviceTransform, &v89, (float *)v96);
            *(_OWORD *)v88 = 0LL;
            CMILMatrix::Transform2DBoundsHelper<0>(
              (__int64)DeviceTransform,
              (const struct D2D_RECT_F *)&v85,
              (float *)v88);
            v42 = COverlayContext::GetMonitorTransform((COverlayContext *)a2);
            v43 = *(float *)v88;
            v44 = _mm_srli_si128(*(__m128i *)((char *)v42 + 40), 8).m128i_u64[0];
            v45 = (float)(int)*(_OWORD *)((char *)v42 + 40);
            v46 = (float)(int)HIDWORD(*((_QWORD *)v42 + 5));
            if ( v45 > *(float *)v88 )
            {
              *(float *)v88 = (float)(int)*(_OWORD *)((char *)v42 + 40);
              v43 = v45;
            }
            v47 = *((float *)v88 + 1);
            if ( v46 > *((float *)v88 + 1) )
            {
              *((float *)v88 + 1) = v46;
              v47 = v46;
            }
            v48 = *(float *)&v88[1];
            if ( *(float *)&v88[1] > (float)(int)v44 )
            {
              *(float *)&v88[1] = (float)(int)v44;
              v48 = (float)(int)v44;
            }
            LODWORD(v44) = HIDWORD(v88[1]);
            if ( *((float *)&v88[1] + 1) > (float)SHIDWORD(v44) )
            {
              *((float *)&v88[1] + 1) = (float)SHIDWORD(v44);
              *(float *)&v44 = (float)SHIDWORD(v44);
            }
            if ( v48 > v43 && *(float *)&v44 > v47 )
            {
              LOBYTE(v95) = 1;
              *(_OWORD *)v91 = 0LL;
              v92 = 0LL;
              v93 = 0LL;
              v94 = 0LL;
              v49 = COverlayContext::GetMonitorTransform((COverlayContext *)a2);
              v85 = 0LL;
              CMILMatrix::Transform2DBoundsHelper<0>((__int64)v49 + 152, (const struct D2D_RECT_F *)v88, (float *)&v85);
              TopByReference = CWatermarkStack<CCornerRects,8,2,8>::GetTopByReference(v11 + 176);
              if ( TopByReference && !*(_BYTE *)(TopByReference + 64) )
              {
                *(_OWORD *)v91 = *(_OWORD *)TopByReference;
                v92 = *(_OWORD *)(TopByReference + 16);
                v93 = *(_OWORD *)(TopByReference + 32);
                v94 = *(_OWORD *)(TopByReference + 48);
                LOBYTE(v95) = *(_BYTE *)(TopByReference + 64);
                CCornerRects::Intersect((__int64)v91, (__int64)&v85);
              }
              v51 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)a5 + 200LL))(a5);
              v52 = v73;
              if ( v51 )
              {
                v52 = v73 | 8;
              }
              v53 = COverlayContext::CheckAndRecordOverlayCandidate(
                      (COverlayContext *)a2,
                      v75,
                      (__int64)&v87,
                      (__int64 *)v9,
                      a5,
                      (float *)v90,
                      (float *)v96,
                      (__int64)v88,
                      (__int128 *)v91,
                      (__int64)v78,
                      v74,
                      v52,
                      v72[0]);
              v8 = v53;
              if ( v53 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0xFCu, 0LL);
              }
              return v8;
            }
            v88[1] = 0LL;
            v88[0] = 0LL;
          }
        }
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
        {
          return v8;
        }
        v70 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*((_QWORD *)a5 + 2) + 24LL))(
                          (__int64)a5 + 16,
                          &v75);
        v71 = 3;
        goto LABEL_90;
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
      {
        v70 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*((_QWORD *)a5 + 2) + 24LL))(
                          (__int64)a5 + 16,
                          &v75);
        v71 = 2;
LABEL_90:
        McTemplateU0xq_EventWriteTransfer(
          *(unsigned int *)v70,
          &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
          *(unsigned int *)v70 | (unsigned __int64)((__int64)(int)HIDWORD(*v70) << 32),
          v71);
      }
    }
    else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v70 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*((_QWORD *)a5 + 2) + 24LL))(
                        (__int64)a5 + 16,
                        &v75);
      v71 = 1;
      goto LABEL_90;
    }
  }
  return v8;
}
