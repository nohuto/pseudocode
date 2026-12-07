/*
 * XREFs of ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callers:
 *     ?RenderDirtyRegion@CLegacyStereoRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?Clear@CDrawingContext@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?GetCutoffZ@CDirectFlipInfo@@QEBAHPEBVCOcclusionContext@@@Z
 *     ?GetDeviceTarget@CDirectFlipInfo@@QEAAJPEAPEAVIDeviceTarget@@@Z
 *     ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 *     ?GetOcclusionContext@CMonitorDirty@@UEAAPEBVCOcclusionContext@@XZ
 *     ?GetRects@?$CMergedRectBase@$07@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRenderedRect@CLegacyRenderTarget@@AEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PresentNeeded@CDirectFlipInfo@@QEBA_NXZ
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFullTightDirtyRegion@CMonitorDirty@@QEAAXXZ
 *     ?SubtractOverdraw@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qdffff_EventWriteTransfer
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xqq_EventWriteTransfer
 */

__int64 __fastcall CLegacyRenderTarget::RenderDirtyRegion(
        CLegacyRenderTarget *this,
        struct CDrawingContext *a2,
        struct CComposeTop *a3)
{
  double v3; // xmm2_8
  unsigned int *v4; // r13
  DWORD v6; // edi
  __int64 v8; // r12
  struct CVisualTree *v9; // rbx
  struct D2D_RECT_F *TreeBounds; // rax
  __int64 v11; // xmm1_8
  int EffectiveDirectFlipMode; // eax
  CDirectFlipInfo *v13; // rbx
  signed __int32 DeviceTarget; // eax
  __int64 v15; // rax
  signed __int32 v16; // eax
  int v17; // eax
  float v18; // xmm1_4
  signed __int32 v19; // eax
  struct D2D_RECT_F *v20; // rdx
  D3DVALUE v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  _DWORD *v26; // r12
  _DWORD *i; // rbx
  float *v28; // r15
  _DWORD *v29; // rdi
  float v30; // xmm1_4
  float v31; // xmm0_4
  int v32; // xmm1_4
  struct CVisualTree *v33; // rdx
  float v34; // xmm0_4
  unsigned int v36; // [rsp+28h] [rbp-69h]
  char v37; // [rsp+48h] [rbp-49h]
  struct COcclusionContext *OcclusionContext; // [rsp+50h] [rbp-41h]
  struct _D3DCOLORVALUE v40; // [rsp+60h] [rbp-31h] BYREF
  __int64 v41; // [rsp+70h] [rbp-21h] BYREF
  unsigned __int64 v42; // [rsp+78h] [rbp-19h]
  __int64 v43; // [rsp+80h] [rbp-11h]
  __m128 v44; // [rsp+88h] [rbp-9h] BYREF
  __int64 v45; // [rsp+98h] [rbp+7h]

  v4 = (unsigned int *)((char *)this + 30440);
  v6 = 0;
  v37 = 0;
  OcclusionContext = CMonitorDirty::GetOcclusionContext((CLegacyRenderTarget *)((char *)this + 30440), (__int64)a2, v3);
  *((_DWORD *)OcclusionContext + 276) = 0x7FFFFFFF;
  CMergedRectBase<8>::GetRects(v4 + 4, &v41);
  v8 = v41;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0xqq_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_RENDEREVENT_Start,
      (__int64)a2,
      0,
      v41);
  }
  v9 = (struct CVisualTree *)*((_QWORD *)this + 23);
  TreeBounds = (struct D2D_RECT_F *)CMonitorTransform::GetTreeBounds((__int64)this + 30040);
  v11 = *((_QWORD *)this + 4042);
  v44 = *((__m128 *)this + 2020);
  v45 = v11;
  CDesktopTree::UpdateCVIRenderTargets(v9, (__int64)&v44, TreeBounds);
  EffectiveDirectFlipMode = COverlayContext::GetEffectiveDirectFlipMode((__int64)this + 216);
  if ( EffectiveDirectFlipMode == 1 )
  {
    if ( !CDirectFlipInfo::PresentNeeded(*((CDirectFlipInfo **)this + 2453)) )
    {
      return v6;
    }
  }
  else
  {
    if ( EffectiveDirectFlipMode == 2 )
    {
      dword_1803F9664 |= 2u;
      return v6;
    }
    if ( (unsigned int)(EffectiveDirectFlipMode - 3) <= 1 )
    {
      v13 = (CDirectFlipInfo *)*((_QWORD *)this + 2453);
      *((_DWORD *)OcclusionContext + 276) = CDirectFlipInfo::GetCutoffZ(v13, OcclusionContext);
      *(_QWORD *)&v40.r = 0LL;
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v40);
      DeviceTarget = CDirectFlipInfo::GetDeviceTarget(v13, (struct IDeviceTarget **)&v40);
      v6 = DeviceTarget;
      if ( DeviceTarget < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceTarget, 0x303u, 0LL);
      }
      else
      {
        if ( RenderTargetInfo::IsHDR((CLegacyRenderTarget *)((char *)this + 32320)) )
        {
          v15 = (*(__int64 (__fastcall **)(__int64, __m128 *))(*(_QWORD *)(*(_QWORD *)&v40.r + 8LL) + 24LL))(
                  *(_QWORD *)&v40.r + 8LL,
                  &v44);
          if ( IsDXGIColorSpaceHDR(*(enum DXGI_COLOR_SPACE_TYPE *)(v15 + 8)) )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v40.r + 160LL))(*(_QWORD *)&v40.r);
          }
        }
        v16 = CDrawingContext::PushRenderTarget(a2, *(struct IDeviceTarget **)&v40.r);
        v6 = v16;
        if ( v16 >= 0 )
        {
          v37 = 1;
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v40);
          goto LABEL_17;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x30Bu, 0LL);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v40);
      return v6;
    }
  }
LABEL_17:
  if ( COverlayContext::AnyDesktopPlaneScaling((CLegacyRenderTarget *)((char *)this + 216)) || !*((_BYTE *)this + 30423) )
  {
LABEL_22:
    LODWORD(v21) = (*(__int64 (__fastcall **)(CLegacyRenderTarget *))(*(_QWORD *)this + 216LL))(this);
    v25 = v42;
    v40.r = v21;
    v26 = (_DWORD *)(v42 + 16 * v8);
    for ( i = (_DWORD *)(v42 + 8); ; i += 4 )
    {
      v28 = (float *)(i - 2);
      if ( i - 2 == v26 )
      {
        break;
      }
      v29 = i + 1;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
      {
        McTemplateU0qdffff_EventWriteTransfer(v25, v22, v23, v24, *(_DWORD *)v28, *(i - 1), *i, *v29);
      }
      v30 = *(float *)i - *v28;
      v31 = *(float *)v29 - *((float *)i - 1);
      v43 = 0LL;
      dword_1803F9678 += (int)(float)(v30 * v31);
      v32 = *(i - 1);
      v33 = (struct CVisualTree *)*((_QWORD *)this + 14);
      *(float *)&v41 = *v28;
      v34 = *(float *)i;
      HIDWORD(v41) = v32;
      v42 = __PAIR64__(*v29, LODWORD(v34));
      v19 = CDrawingContext::DrawVisualTree(a2, v33, (__int64)&v41, OcclusionContext, SLODWORD(v40.r), 0, 0LL);
      v6 = v19;
      if ( v19 < 0 )
      {
        v36 = 836;
        goto LABEL_32;
      }
      CLegacyRenderTarget::NotifyRenderedRect((__int64)this, (struct D2D_RECT_F *)(i - 2), 0);
      if ( a3 )
      {
        v19 = CComposeTop::SubtractOverdraw((__int64)a3, (__int64)(i - 2));
        v6 = v19;
        if ( v19 < 0 )
        {
          v36 = 844;
          goto LABEL_32;
        }
      }
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0x_EventWriteTransfer(v25, &EVTDESC_MILEVENT_MEDIA_UCE_RENDEREVENT_Stop, (__int64)a2);
    }
    goto LABEL_37;
  }
  v17 = *((_DWORD *)this + 30);
  *(struct _D3DCOLORVALUE *)&v40.r = (struct _D3DCOLORVALUE)_mm_load_si128((const __m128i *)&_xmm);
  v44.m128_u64[0] = 0LL;
  v18 = (float)*((int *)this + 31);
  v44.m128_f32[2] = (float)v17;
  v44.m128_f32[3] = v18;
  v19 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v44, 1LL, 1);
  v6 = v19;
  if ( v19 < 0 )
  {
    v36 = 800;
LABEL_32:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v36, 0LL);
  }
  else
  {
    v6 = CDrawingContext::Clear(a2, &v40);
    CDrawingContext::PopGpuClipRectInternal(a2, 0);
    if ( (v6 & 0x80000000) == 0 )
    {
      CLegacyRenderTarget::NotifyRenderedRect((__int64)this, v20, 0);
      CMonitorDirty::SetFullTightDirtyRegion((CMonitorDirty *)v4);
      *((_BYTE *)this + 30423) = 0;
      goto LABEL_22;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, (const int *const)v20, 0, v6, 0x328u, v20);
  }
LABEL_37:
  if ( v37 )
  {
    CDrawingContext::PopRenderTargetInternal(a2, 0);
  }
  return v6;
}
