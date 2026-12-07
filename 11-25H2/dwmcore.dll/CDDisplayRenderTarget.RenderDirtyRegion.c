/*
 * XREFs of ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callers:
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?GetCutoffZ@CDirectFlipInfo@@QEBAHPEBVCOcclusionContext@@@Z
 *     ?GetDeviceTarget@CDirectFlipInfo@@QEAAJPEAPEAVIDeviceTarget@@@Z
 *     ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 *     ?GetOcclusionContext@CMonitorDirty@@UEAAPEBVCOcclusionContext@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRenderedRect@CDDisplayRenderTarget@@IEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?NotifyRenderedRect@COverlaySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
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
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qdffff_EventWriteTransfer
 *     McTemplateU0x_EventWriteTransfer
 */

__int64 __fastcall CDDisplayRenderTarget::RenderDirtyRegion(
        CDDisplayRenderTarget *this,
        struct CDrawingContext *a2,
        struct CComposeTop *a3)
{
  double v3; // xmm2_8
  CMonitorDirty *v4; // r13
  signed __int32 v7; // esi
  unsigned int *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r14
  struct CVisualTree *v12; // rbx
  __int64 TreeBounds; // rax
  __int64 v14; // xmm1_8
  int EffectiveDirectFlipMode; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  char v20; // r13
  float *v21; // r14
  float *i; // rbx
  float *v23; // r12
  float *v24; // rsi
  float v25; // xmm1_4
  float v26; // xmm0_4
  unsigned int v27; // xmm1_4
  struct CVisualTree *v28; // rdx
  signed __int32 v29; // eax
  char *v30; // rcx
  int *v31; // rax
  CDDisplaySwapChain *v32; // rcx
  __int64 v33; // rax
  bool v34; // zf
  CDirectFlipInfo *v36; // rbx
  struct COcclusionContext *v37; // rsi
  int CutoffZ; // eax
  signed __int32 DeviceTarget; // eax
  __int64 v40; // rax
  signed __int32 v41; // eax
  int v42; // eax
  float v43; // xmm1_4
  int *v44; // rdx
  unsigned int v45; // [rsp+20h] [rbp-A9h]
  char v46; // [rsp+40h] [rbp-89h]
  int v47; // [rsp+48h] [rbp-81h] BYREF
  struct COcclusionContext *OcclusionContext; // [rsp+50h] [rbp-79h]
  struct CComposeTop *v49; // [rsp+58h] [rbp-71h]
  struct IDeviceTarget *v50[2]; // [rsp+60h] [rbp-69h] BYREF
  __int128 v51; // [rsp+70h] [rbp-59h] BYREF
  int v52; // [rsp+80h] [rbp-49h]
  int v53; // [rsp+84h] [rbp-45h]
  __m128 v54; // [rsp+88h] [rbp-41h] BYREF
  __int64 v55; // [rsp+98h] [rbp-31h]
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+A0h] [rbp-29h] BYREF
  __m128 *v57; // [rsp+B0h] [rbp-19h]
  __int64 v58; // [rsp+B8h] [rbp-11h]
  int *v59; // [rsp+C0h] [rbp-9h]
  __int64 v60; // [rsp+C8h] [rbp-1h]
  struct IDeviceTarget **v61; // [rsp+D0h] [rbp+7h]
  __int64 v62; // [rsp+D8h] [rbp+Fh]

  v4 = (CDDisplayRenderTarget *)((char *)this + 30824);
  v49 = a3;
  v46 = 0;
  v7 = 0;
  v8 = (unsigned int *)((char *)this + 30840);
  OcclusionContext = CMonitorDirty::GetOcclusionContext(
                       (CDDisplayRenderTarget *)((char *)this + 30824),
                       (__int64)a2,
                       v3);
  *((_DWORD *)OcclusionContext + 380) = 0x7FFFFFFF;
  if ( !*((_BYTE *)this + 31280) )
  {
    CMergedRectBase<8>::Optimize((__int64)this + 30840);
  }
  v11 = *v8;
  *(_QWORD *)&v51 = (char *)this + 30844;
  if ( this == (CDDisplayRenderTarget *)-30844LL && v11 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    LODWORD(v50[0]) = v11;
    v47 = 0;
    v57 = &v54;
    v54.m128_u64[0] = (unsigned __int64)a2;
    v59 = &v47;
    v58 = 8LL;
    v61 = v50;
    v60 = 4LL;
    v62 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_RENDEREVENT_Start,
      v10,
      4u,
      &v56);
  }
  v12 = (struct CVisualTree *)*((_QWORD *)this + 24);
  TreeBounds = CMonitorTransform::GetTreeBounds((__int64)this + 30496, v9, v10);
  v14 = *((_QWORD *)this + 4141);
  v54 = *(__m128 *)((char *)this + 33112);
  v55 = v14;
  CDesktopTree::UpdateCVIRenderTargets(v12, (struct RenderTargetInfo *)&v54, TreeBounds);
  EffectiveDirectFlipMode = COverlayContext::GetEffectiveDirectFlipMode((__int64)this + 224);
  if ( EffectiveDirectFlipMode == 1 )
  {
    if ( !CDirectFlipInfo::PresentNeeded(*((CDirectFlipInfo **)this + 2465)) )
    {
      goto LABEL_22;
    }
    goto LABEL_9;
  }
  if ( EffectiveDirectFlipMode == 2 )
  {
    dword_18044CC34 |= 2u;
    goto LABEL_22;
  }
  v19 = (unsigned int)(EffectiveDirectFlipMode - 3);
  if ( (unsigned int)v19 >= 2 )
  {
    goto LABEL_9;
  }
  v36 = (CDirectFlipInfo *)*((_QWORD *)this + 2465);
  v37 = OcclusionContext;
  CutoffZ = CDirectFlipInfo::GetCutoffZ(v36, OcclusionContext);
  v50[0] = 0LL;
  *((_DWORD *)v37 + 380) = CutoffZ;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)v50);
  DeviceTarget = CDirectFlipInfo::GetDeviceTarget(v36, v50);
  v7 = DeviceTarget;
  if ( DeviceTarget < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceTarget, 0x476u, 0LL);
    goto LABEL_45;
  }
  if ( RenderTargetInfo::IsHDR((CDDisplayRenderTarget *)((char *)this + 33112)) )
  {
    v40 = (*(__int64 (__fastcall **)(char *, __m128 *))(*((_QWORD *)v50[0] + 1) + 24LL))((char *)v50[0] + 8, &v54);
    if ( IsDXGIColorSpaceHDR(*(enum DXGI_COLOR_SPACE_TYPE *)(v40 + 8)) )
    {
      (*(void (__fastcall **)(struct IDeviceTarget *))(*(_QWORD *)v50[0] + 160LL))(v50[0]);
    }
  }
  v41 = CDrawingContext::PushRenderTarget(a2, v50[0]);
  v7 = v41;
  if ( v41 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x47Eu, 0LL);
LABEL_45:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v50);
    goto LABEL_22;
  }
  v46 = 1;
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v50);
LABEL_9:
  if ( *((_BYTE *)this + 19313) )
  {
    goto LABEL_27;
  }
  if ( *((_BYTE *)this + 30787) )
  {
    v42 = *((_DWORD *)this + 30);
    v54.m128_u64[0] = 0LL;
    *(struct _D3DCOLORVALUE *)v50 = *(const struct _D3DCOLORVALUE *)&_xmm.r;
    v43 = (float)*((int *)this + 31);
    v54.m128_f32[2] = (float)v42;
    v54.m128_f32[3] = v43;
    v29 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v54, 1, 1);
    v7 = v29;
    if ( v29 < 0 )
    {
      v45 = 1171;
LABEL_35:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, v45, 0LL);
      goto LABEL_22;
    }
    v7 = (**((__int64 (__fastcall ***)(char *, struct IDeviceTarget **))a2 + 2))((char *)a2 + 16, v50);
    CDrawingContext::PopGpuClipRectInternal(a2, 0);
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, v44, 0, v7, 0x49Bu, 0LL);
      goto LABEL_22;
    }
    CDDisplayRenderTarget::NotifyRenderedRect((__int64)this, (struct D2D_RECT_F *)v44, 0);
    CMonitorDirty::SetFullTightDirtyRegion(v4);
    *((_BYTE *)this + 30787) = 0;
  }
  if ( *((_BYTE *)this + 19313) || (v20 = 1, !*((_BYTE *)this + 30789)) )
  {
LABEL_27:
    v20 = 0;
  }
  v21 = (float *)(v51 + 16 * v11);
  for ( i = (float *)(v51 + 8); ; i += 4 )
  {
    v23 = i - 2;
    if ( i - 2 == v21 )
    {
      break;
    }
    v24 = i + 1;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0qdffff_EventWriteTransfer(
        v19,
        v16,
        v17,
        v18,
        *(_DWORD *)v23,
        *((_DWORD *)i - 1),
        *(_DWORD *)i,
        *(_DWORD *)v24);
    }
    v25 = *v24 - *(i - 1);
    v26 = *i - *v23;
    v52 = 0;
    v53 = 0;
    dword_18044CC48 += (int)(float)(v25 * v26);
    v27 = *((_DWORD *)i - 1);
    v28 = (struct CVisualTree *)*((_QWORD *)this + 14);
    *(float *)&v51 = *v23;
    *(_QWORD *)((char *)&v51 + 4) = __PAIR64__(*(_DWORD *)i, v27);
    *((float *)&v51 + 3) = *v24;
    v29 = CDrawingContext::DrawVisualTree(a2, v28, (float *)&v51, OcclusionContext, 1, v20, 0LL);
    v7 = v29;
    if ( v29 < 0 )
    {
      v45 = 1212;
      goto LABEL_35;
    }
    v30 = (char *)this + (*((_BYTE *)this + 19313) != 0 ? 30716LL : 30580LL);
    v51 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v30, (const struct D2D_RECT_F *)(i - 2), (float *)&v51);
    v31 = PixelAlign((int *)&v54, (unsigned int *)&v51, v3);
    v32 = (CDDisplaySwapChain *)(*((_QWORD *)this + 26) + 24LL);
    v51 = *(_OWORD *)v31;
    COverlaySwapChain::NotifyRenderedRect(v32, (int *)&v51);
    v33 = (__int64)v49;
    *((_BYTE *)this + 33528) = 1;
    if ( v33 )
    {
      v29 = CComposeTop::SubtractOverdraw(v33, (__int64)(i - 2));
      v7 = v29;
      if ( v29 < 0 )
      {
        v45 = 1220;
        goto LABEL_35;
      }
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0x_EventWriteTransfer(v19, &EVTDESC_MILEVENT_MEDIA_UCE_RENDEREVENT_Stop, (__int64)a2);
  }
LABEL_22:
  v34 = *((_BYTE *)this + 31280) == 0xFF;
  *((_DWORD *)this + 7710) = 0;
  *((_BYTE *)this + 31276) = 0;
  if ( !v34 )
  {
    *((_BYTE *)this + 31280) = 0;
  }
  *((_WORD *)this + 16548) = 0;
  if ( v46 )
  {
    CDrawingContext::PopRenderTargetInternal(a2, 0LL, v17);
  }
  return (unsigned int)v7;
}
