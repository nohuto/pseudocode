/*
 * XREFs of ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callers:
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Clear@CDrawingContext@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetCutoffZ@CDirectFlipInfo@@QEBAHPEBVCOcclusionContext@@@Z
 *     ?GetDeviceTarget@CDirectFlipInfo@@QEAAJPEAPEAVIDeviceTarget@@@Z
 *     ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 *     ?GetOcclusionContext@CMonitorDirty@@UEAAPEBVCOcclusionContext@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRenderedRect@CDDisplayRenderTarget@@IEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PresentNeeded@CDirectFlipInfo@@QEBA_NXZ
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFullTightDirtyRegion@CMonitorDirty@@QEAAXXZ
 *     ?SubtractOverdraw@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qdffff_EventWriteTransfer
 */

__int64 __fastcall CDDisplayRenderTarget::RenderDirtyRegion(
        CDDisplayRenderTarget *this,
        struct CDrawingContext *a2,
        struct CComposeTop *a3)
{
  double v3; // xmm2_8
  signed __int32 v5; // esi
  unsigned int *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r15
  struct CVisualTree *v10; // rbx
  struct D2D_RECT_F *TreeBounds; // rax
  struct CDrawingContext **v12; // xmm1_8
  int EffectiveDirectFlipMode; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // xmm7_4
  float *v19; // rbx
  float *v20; // r15
  float *v21; // r12
  float *v22; // rsi
  float v23; // xmm1_4
  float v24; // xmm0_4
  unsigned int v25; // xmm1_4
  struct CVisualTree *v26; // rdx
  signed __int32 v27; // eax
  char v28; // al
  int *v29; // rax
  const struct FastRegion::Internal::CRgnData **v30; // r13
  __m128i v31; // xmm6
  const struct FastRegion::Internal::CRgnData *v32; // rax
  __int64 v33; // rax
  unsigned int v34; // eax
  const struct FastRegion::Internal::CRgnData *v35; // rcx
  __int64 v36; // r12
  D3DVALUE v37; // eax
  int v38; // edx
  signed __int32 v39; // xmm0_4
  int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // r12d
  D3DVALUE r; // ecx
  __int64 v44; // rax
  __int64 v45; // rax
  bool v46; // zf
  CDirectFlipInfo *v48; // rbx
  struct COcclusionContext *v49; // rsi
  signed __int32 DeviceTarget; // eax
  __int64 v51; // rax
  signed __int32 v52; // eax
  int v53; // eax
  float v54; // xmm1_4
  int *v55; // rdx
  unsigned int v56; // [rsp+20h] [rbp-E0h]
  char v57; // [rsp+40h] [rbp-C0h]
  unsigned int v58; // [rsp+48h] [rbp-B8h] BYREF
  struct CDrawingContext *v59; // [rsp+50h] [rbp-B0h] BYREF
  struct COcclusionContext *OcclusionContext; // [rsp+58h] [rbp-A8h]
  struct _D3DCOLORVALUE v61; // [rsp+60h] [rbp-A0h] BYREF
  __m128 v62; // [rsp+70h] [rbp-90h] BYREF
  __m128i v63; // [rsp+80h] [rbp-80h] BYREF
  __int64 v64; // [rsp+90h] [rbp-70h]
  FastRegion::CRegion *v65; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v66[18]; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v67; // [rsp+F0h] [rbp-10h] BYREF
  struct CDrawingContext **v68; // [rsp+100h] [rbp+0h]
  __int64 v69; // [rsp+108h] [rbp+8h]
  struct _D3DCOLORVALUE *v70; // [rsp+110h] [rbp+10h]
  __int64 v71; // [rsp+118h] [rbp+18h]
  unsigned int *v72; // [rsp+120h] [rbp+20h]
  __int64 v73; // [rsp+128h] [rbp+28h]

  v59 = a3;
  v5 = 0;
  v57 = 0;
  v7 = (unsigned int *)((char *)this + 30472);
  OcclusionContext = CMonitorDirty::GetOcclusionContext(
                       (CDDisplayRenderTarget *)((char *)this + 30456),
                       (__int64)a2,
                       v3);
  *((_DWORD *)OcclusionContext + 276) = 0x7FFFFFFF;
  if ( !*((_BYTE *)this + 30912) )
  {
    CMergedRectBase<8>::Optimize((__int64)this + 30472);
  }
  v9 = *v7;
  if ( this == (CDDisplayRenderTarget *)-30476LL && *v7 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    v58 = *v7;
    v61.r = 0.0;
    v68 = (struct CDrawingContext **)&v62;
    v62.m128_u64[0] = (unsigned __int64)a2;
    v70 = &v61;
    v69 = 8LL;
    v72 = &v58;
    v71 = 4LL;
    v73 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_RENDEREVENT_Start,
      v8,
      4u,
      &v67);
  }
  v10 = (struct CVisualTree *)*((_QWORD *)this + 25);
  TreeBounds = (struct D2D_RECT_F *)CMonitorTransform::GetTreeBounds((__int64)this + 30056);
  v12 = (struct CDrawingContext **)*((_QWORD *)this + 4043);
  v67 = *(_EVENT_DATA_DESCRIPTOR *)((char *)this + 32328);
  v68 = v12;
  CDesktopTree::UpdateCVIRenderTargets(v10, (__int64)&v67, TreeBounds);
  EffectiveDirectFlipMode = COverlayContext::GetEffectiveDirectFlipMode((__int64)this + 232);
  if ( EffectiveDirectFlipMode == 1 )
  {
    if ( !CDirectFlipInfo::PresentNeeded(*((CDirectFlipInfo **)this + 2455)) )
    {
      goto LABEL_34;
    }
  }
  else
  {
    if ( EffectiveDirectFlipMode == 2 )
    {
      dword_1803F9664 |= 2u;
      goto LABEL_34;
    }
    v17 = (unsigned int)(EffectiveDirectFlipMode - 3);
    if ( (unsigned int)v17 < 2 )
    {
      v48 = (CDirectFlipInfo *)*((_QWORD *)this + 2455);
      v49 = OcclusionContext;
      *((_DWORD *)v49 + 276) = CDirectFlipInfo::GetCutoffZ(v48, OcclusionContext);
      *(_QWORD *)&v61.r = 0LL;
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v61);
      DeviceTarget = CDirectFlipInfo::GetDeviceTarget(v48, (struct IDeviceTarget **)&v61);
      v5 = DeviceTarget;
      if ( DeviceTarget < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceTarget, 0x470u, 0LL);
      }
      else
      {
        if ( RenderTargetInfo::IsHDR((CDDisplayRenderTarget *)((char *)this + 32328)) )
        {
          v51 = (*(__int64 (__fastcall **)(__int64, __m128 *))(*(_QWORD *)(*(_QWORD *)&v61.r + 8LL) + 24LL))(
                  *(_QWORD *)&v61.r + 8LL,
                  &v62);
          if ( IsDXGIColorSpaceHDR(*(enum DXGI_COLOR_SPACE_TYPE *)(v51 + 8)) )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v61.r + 160LL))(*(_QWORD *)&v61.r);
          }
        }
        v52 = CDrawingContext::PushRenderTarget(a2, *(struct IDeviceTarget **)&v61.r);
        v5 = v52;
        if ( v52 >= 0 )
        {
          v57 = 1;
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v61);
          goto LABEL_9;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x478u, 0LL);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v61);
      goto LABEL_34;
    }
  }
LABEL_9:
  v18 = 0;
  if ( (!*((_BYTE *)this + 19284) || !*((_DWORD *)this + 4820)) && *((_BYTE *)this + 30439) )
  {
    v53 = *((_DWORD *)this + 30);
    *(struct _D3DCOLORVALUE *)&v61.r = (struct _D3DCOLORVALUE)_mm_load_si128((const __m128i *)&_xmm);
    v62.m128_u64[0] = 0LL;
    v54 = (float)*((int *)this + 31);
    v62.m128_f32[2] = (float)v53;
    v62.m128_f32[3] = v54;
    v27 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v62, 1LL, 1);
    v5 = v27;
    if ( v27 < 0 )
    {
      v56 = 1165;
LABEL_42:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, v56, 0LL);
      goto LABEL_34;
    }
    v5 = CDrawingContext::Clear(a2, &v61);
    CDrawingContext::PopGpuClipRectInternal(a2, 0);
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, v55, 0, v5, 0x495u, 0LL);
      goto LABEL_34;
    }
    CDDisplayRenderTarget::NotifyRenderedRect((__int64)this, (struct D2D_RECT_F *)v55, 0);
    CMonitorDirty::SetFullTightDirtyRegion((CDDisplayRenderTarget *)((char *)this + 30456));
    *((_BYTE *)this + 30439) = 0;
  }
  if ( *((_DWORD *)this + 7607) == 2 )
  {
    v18 = *((_DWORD *)this + 7608);
  }
  v19 = (float *)((char *)this + 30484);
  v20 = (float *)((char *)this + 16 * v9 + 30476);
  while ( 1 )
  {
    v21 = v19 - 2;
    if ( v19 - 2 == v20 )
    {
      break;
    }
    v22 = v19 + 1;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0qdffff_EventWriteTransfer(
        v17,
        v14,
        v15,
        v16,
        *(_DWORD *)v21,
        *((_DWORD *)v19 - 1),
        *(_DWORD *)v19,
        *(_DWORD *)v22);
    }
    v23 = *v22 - *(v19 - 1);
    v24 = *v19 - *v21;
    v64 = 0LL;
    dword_1803F9678 += (int)(float)(v23 * v24);
    v25 = *((_DWORD *)v19 - 1);
    v26 = (struct CVisualTree *)*((_QWORD *)this + 14);
    v63.m128i_i32[0] = *(__int32 *)v21;
    *(__int64 *)((char *)v63.m128i_i64 + 4) = __PAIR64__(*(_DWORD *)v19, v25);
    v63.m128i_i32[3] = *(__int32 *)v22;
    v27 = CDrawingContext::DrawVisualTree(a2, v26, (__int64)&v63, OcclusionContext, 1, v18, 0LL);
    v5 = v27;
    if ( v27 < 0 )
    {
      v56 = 1206;
      goto LABEL_42;
    }
    *(struct _D3DCOLORVALUE *)&v61.r = 0LL;
    if ( !*((_BYTE *)this + 19284) || (v28 = 1, !*((_DWORD *)this + 4820)) )
    {
      v28 = 0;
    }
    CMILMatrix::Transform2DBoundsHelper<0>(
      (__int64)this + (v28 != 0 ? 30292LL : 30156LL),
      (const struct D2D_RECT_F *)(v19 - 2),
      &v61.r);
    v29 = PixelAlign((int *)&v67, (unsigned int *)&v61, v3);
    v30 = (const struct FastRegion::Internal::CRgnData **)(*((_QWORD *)this + 27) + 24LL);
    v31 = *(__m128i *)v29;
    v32 = *v30;
    v63 = v31;
    v33 = (*((__int64 (__fastcall **)(const struct FastRegion::Internal::CRgnData **))v32 + 14))(v30);
    (*(void (__fastcall **)(__int64, __m128 *))(*(_QWORD *)v33 + 88LL))(v33, &v62);
    v34 = (*((__int64 (__fastcall **)(const struct FastRegion::Internal::CRgnData **))*v30 + 12))(v30);
    v35 = *v30;
    v58 = v34;
    v36 = (*((__int64 (__fastcall **)(const struct FastRegion::Internal::CRgnData **))v35 + 26))(v30);
    LODWORD(v37) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 88LL))(v36);
    v38 = _mm_cvtsi128_si32(v31);
    v39 = _mm_srli_si128(v31, 8).m128i_u32[0];
    v61.r = v37;
    v65 = (FastRegion::CRegion *)v66;
    if ( v38 >= v39 || (v40 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 12)), v63.m128i_i32[1] >= v40) )
    {
      v66[0] = 0;
    }
    else
    {
      v66[0] = 2;
      v66[1] = v38;
      v66[2] = v39;
      v66[3] = v63.m128i_i32[1];
      v66[4] = 16;
      v66[7] = v38;
      v66[8] = v39;
      v66[5] = v40;
      v66[6] = 16;
    }
    CRegion::Union(v30 + 20, &v65);
    (*(void (__fastcall **)(__int64, FastRegion::CRegion **))(*(_QWORD *)v36 + 120LL))(v36, &v65);
    v41 = v58;
    v42 = 0;
    if ( v58 )
    {
      r = v61.r;
      do
      {
        if ( v42 != LODWORD(r) )
        {
          v44 = (*((__int64 (__fastcall **)(const struct FastRegion::Internal::CRgnData **, _QWORD))*v30 + 28))(
                  v30,
                  v42);
          (*(void (__fastcall **)(__int64, FastRegion::CRegion **))(*(_QWORD *)v44 + 104LL))(v44, &v65);
          v41 = v58;
          r = v61.r;
        }
        ++v42;
      }
      while ( v42 < v41 );
    }
    FastRegion::CRegion::FreeMemory(&v65);
    v45 = (__int64)v59;
    *((_BYTE *)this + 32744) = 1;
    if ( v45 )
    {
      v27 = CComposeTop::SubtractOverdraw(v45, (__int64)(v19 - 2));
      v5 = v27;
      if ( v27 < 0 )
      {
        v56 = 1214;
        goto LABEL_42;
      }
    }
    v19 += 4;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    v59 = a2;
    v69 = 8LL;
    v68 = &v59;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_RENDEREVENT_Stop,
      v15,
      2u,
      &v67);
  }
LABEL_34:
  v46 = *((_BYTE *)this + 30912) == 0xFF;
  *((_DWORD *)this + 7618) = 0;
  *((_BYTE *)this + 30908) = 0;
  if ( !v46 )
  {
    *((_BYTE *)this + 30912) = 0;
  }
  *((_WORD *)this + 16156) = 0;
  if ( v57 )
  {
    CDrawingContext::PopRenderTargetInternal(a2, 0);
  }
  return (unsigned int)v5;
}
