/*
 * XREFs of ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@WEI@EAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@WFA@EAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAA_NXZ
 *     ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddComputeScribbleDirtyRects@CLegacyRenderTarget@@AEAAXXZ
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?DirectFlipEarlyWakeupReady@COverlayContext@@QEBA_NXZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetClipBox@CMonitorTransform@@QEBA?AV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?GetSharedOcclusionContext@CDesktopTree@@QEBAPEBVCOcclusionContext@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostRender@CComputeScribbleRenderer@@QEAAJPEAVIMonitorTarget@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 *     ?PresentNeeded@CLegacyRenderTarget@@IEBA_NXZ
 *     ?Ready@CTargetStats@@QEAA_N_K_N@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CLegacyRenderTarget::RenderAndPresent(
        CLegacyRenderTarget *this,
        struct CDrawingContext *a2,
        __int64 a3,
        __int64 a4)
{
  double v4; // xmm2_8
  char *v5; // r14
  CLegacyRenderTarget *v6; // rdi
  struct CDrawingContext *v8; // r15
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // rax
  __int64 v13; // r13
  __int64 v14; // rsi
  COverlayContext *v15; // r12
  float *TreeBounds; // rdx
  float *i; // rax
  float v18; // xmm0_4
  float v19; // xmm6_4
  float v20; // xmm7_4
  float v21; // xmm1_4
  float v22; // xmm3_4
  float v23; // xmm5_4
  char v24; // dl
  CDirectFlipInfo *v25; // rcx
  int v26; // r15d
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  CDesktopTree *v30; // rax
  const struct COcclusionContext *SharedOcclusionContext; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  const struct D2D_RECT_F *v34; // rdi
  __int64 v35; // r15
  __int64 v36; // r13
  unsigned int v37; // r12d
  unsigned int v38; // eax
  bool v39; // si
  __int64 v40; // rax
  char v41; // r8
  struct CDrawingContext *v42; // r15
  signed __int32 v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  int v47; // esi
  const struct FastRegion::Internal::CRgnData **v48; // rax
  __int64 v49; // r8
  const char *v50; // r9
  DWORD v51; // esi
  const struct FastRegion::Internal::CRgnData **v52; // rcx
  struct IMonitorTarget *v53; // rdx
  signed __int32 v54; // eax
  int v55; // r15d
  __int64 v56; // r8
  __int64 v57; // rax
  char *v58; // rdx
  char v59; // al
  struct IMonitorTarget *v60; // rdx
  signed __int32 v61; // eax
  int v62; // edi
  int v63; // [rsp+48h] [rbp-C0h]
  int v64; // [rsp+4Ch] [rbp-BCh]
  const struct COcclusionContext *v66; // [rsp+58h] [rbp-B0h] BYREF
  float v67; // [rsp+60h] [rbp-A8h]
  float v68; // [rsp+64h] [rbp-A4h]
  __m128i v69; // [rsp+68h] [rbp-A0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+78h] [rbp-90h] BYREF
  __m128i v71; // [rsp+80h] [rbp-88h] BYREF
  __int128 v72; // [rsp+90h] [rbp-78h] BYREF
  __int64 v73; // [rsp+A0h] [rbp-68h]
  const struct D2D_RECT_F *v74; // [rsp+A8h] [rbp-60h]
  FastRegion::CRegion *v75; // [rsp+B8h] [rbp-50h] BYREF
  int v76; // [rsp+C0h] [rbp-48h] BYREF

  v5 = 0LL;
  v6 = (CLegacyRenderTarget *)((char *)this - 96);
  v63 = 0;
  v8 = a2;
  v9 = *((_QWORD *)this + 13);
  v10 = 0;
  if ( !v9 || !*((_QWORD *)this + 11) || *((_DWORD *)this + 8072) == 1 )
  {
    goto LABEL_2;
  }
  v69.m128i_i64[0] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v9 + 256) + 56LL))(v9 + 256);
  v13 = v69.m128i_i64[0];
  if ( v69.m128i_i64[0] )
  {
    CLegacyRenderTarget::AddComputeScribbleDirtyRects(v6);
  }
  v14 = *((_QWORD *)this + 11);
  v73 = 0LL;
  v72 = 0LL;
  v15 = (CLegacyRenderTarget *)((char *)this + 120);
  TreeBounds = (float *)CMonitorTransform::GetTreeBounds((__int64)this + 29944);
  if ( *(_BYTE *)(v14 + 2436) )
  {
LABEL_52:
    v24 = 0;
  }
  else
  {
    if ( v14 == -132 && MEMORY[0xFFFFFFFFFFFFFFFC] )
    {
LABEL_30:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    for ( i = (float *)(v14 + 136); i - 1 != (float *)(v14 + 132 + 16LL * *(unsigned int *)(v14 + 128)); i += 4 )
    {
      *(_QWORD *)&v4 = *(unsigned int *)TreeBounds;
      v18 = TreeBounds[2];
      if ( v18 > *(float *)&v4 )
      {
        v19 = TreeBounds[3];
        v20 = TreeBounds[1];
        if ( v19 > v20 )
        {
          v21 = *(i - 1);
          v22 = i[1];
          if ( v22 > v21 )
          {
            v23 = i[2];
            if ( v23 > *i && v18 > v21 && v22 > *(float *)&v4 && v19 > *i && v23 > v20 )
            {
              goto LABEL_52;
            }
          }
        }
      }
    }
    v24 = 1;
  }
  COverlayContext::ApplyConfiguration((CLegacyRenderTarget *)((char *)this + 120), v24, (void **)&v72);
  v25 = (CDirectFlipInfo *)*((_QWORD *)this + 2441);
  v26 = 0;
  v64 = 0;
  if ( !v25 )
  {
    goto LABEL_27;
  }
  v26 = *((_DWORD *)v25 + 13);
  v64 = v26;
  if ( v26 != 4 )
  {
    v64 = *((_DWORD *)v25 + 13);
    if ( v26 == 2 )
    {
LABEL_85:
      v39 = COverlayContext::DirectFlipEarlyWakeupReady(v15);
      goto LABEL_39;
    }
LABEL_27:
    v27 = (__int64)(*((_QWORD *)&v72 + 1) - v72) >> 3;
    v71.m128i_i64[0] = v27;
    if ( v27 == -1 )
    {
      goto LABEL_30;
    }
    v71.m128i_i64[1] = v72;
    if ( !(_QWORD)v72 )
    {
      if ( v27 )
      {
        goto LABEL_30;
      }
    }
    if ( !*((_BYTE *)this + 32200) )
    {
      v28 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3794) + 32LL))(*((_QWORD *)this + 3794));
      v29 = *((_QWORD *)this + 4026);
      v74 = (const struct D2D_RECT_F *)v28;
      v30 = (CDesktopTree *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 56LL))(v29);
      SharedOcclusionContext = CDesktopTree::GetSharedOcclusionContext(v30);
      v32 = *((_QWORD *)this + 3794);
      v66 = SharedOcclusionContext;
      v33 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 56LL))(v32);
      v34 = v74;
      v35 = v33;
      v36 = (__int64)v66;
      v75 = (FastRegion::CRegion *)&v76;
      v37 = 0;
      v76 = 0;
      while ( 1 )
      {
        v38 = 1;
        if ( !*(_BYTE *)(v14 + 2436) )
        {
          v38 = *(_DWORD *)(v14 + 128);
        }
        if ( v37 >= v38 )
        {
          break;
        }
        v48 = &v75;
        if ( !*((_QWORD *)this + 3851) )
        {
          v48 = 0LL;
        }
        CTreeDirty::GetOptimizedRect(v14 + 112, (__int64)&v66, v37, v34, v36, v48, v35, &v71);
        if ( v67 > *(float *)&v66 && v68 > *((float *)&v66 + 1) )
        {
          CMergedRectBase<8>::Add((unsigned int *)this + 7590, (__int64)&v66, v49, v50);
          v52 = (const struct FastRegion::Internal::CRgnData **)*((_QWORD *)this + 3851);
          if ( v52 )
          {
            CRegion::Union(v52, &v75);
            *(_DWORD *)v75 = 0;
          }
        }
        ++v37;
      }
      FastRegion::CRegion::FreeMemory(&v75);
      v26 = v64;
      v6 = (CLegacyRenderTarget *)((char *)this - 96);
      v13 = v69.m128i_i64[0];
      v15 = (CLegacyRenderTarget *)((char *)this + 120);
    }
    if ( !v26 )
    {
      v39 = 0;
      goto LABEL_39;
    }
    goto LABEL_85;
  }
  if ( CDirectFlipInfo::RenderingRealizationChanged(v25) )
  {
    goto LABEL_27;
  }
  v39 = COverlayContext::DirectFlipEarlyWakeupReady((CLegacyRenderTarget *)((char *)this + 120));
LABEL_39:
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  v40 = *((_QWORD *)this + 4078);
  v41 = v40 && *(_DWORD *)(v40 + 8) == -1;
  if ( CTargetStats::Ready((__m128i *)((char *)this + 32248), PerformanceCount, v41) || v39 )
  {
    v42 = a2;
    v43 = CLegacyRenderTarget::Render(v6, a2, v4);
    v63 = v43;
    v47 = v43;
    if ( v43 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0x19Bu, 0LL);
    }
    if ( v13 )
    {
      if ( COverlayContext::AnyDesktopPlaneScaling(v15) )
      {
        v69.m128i_i64[1] = *((_QWORD *)this + 3750);
        v69.m128i_i64[0] = 0LL;
      }
      else
      {
        v69 = *((__m128i *)this + 1874);
      }
      if ( v6 )
      {
        v53 = (CLegacyRenderTarget *)((char *)this + 64);
      }
      else
      {
        v53 = 0LL;
      }
      v54 = CComputeScribbleRenderer::PostRender(v13, v53, &v69);
      v55 = v54;
      if ( v54 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x1A3u, 0LL);
      }
      if ( !v47 || v47 >= 0 && v55 < 0 )
      {
        v63 = v55;
      }
      v42 = a2;
      v13 = 0LL;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
                            `wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
                            v44,
                            v45,
                            v46)
      && g_LockAndReadTarget )
    {
      v57 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 13) + 24LL) + 112LL))(*((_QWORD *)this + 13) + 24LL);
      v58 = (char *)v42 + 16;
      if ( !v42 )
      {
        v58 = 0LL;
      }
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v57 + 112LL))(v57, v58);
    }
    CLegacyRenderTarget::Present(v6);
  }
  else if ( *((_DWORD *)this + 8072) != 1 )
  {
    v51 = 0;
    if ( *((_DWORD *)this + 7590) )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000000) != 0 )
      {
        if ( *((_QWORD *)this + 4035) )
        {
          v56 = *((unsigned int *)this + 8125);
        }
        else
        {
          v56 = 0LL;
        }
        McTemplateU0t_EventWriteTransfer(&Microsoft_Windows_Dwm_Core_Provider_Context, &RENDERTARGET_RENDERSKIPPED, v56);
      }
      v51 = 1;
    }
    if ( CLegacyRenderTarget::PresentNeeded(v6) )
    {
      v51 |= 2u;
    }
    if ( v51 && g_pComposition && *((_BYTE *)g_pComposition + 6505) )
    {
      CComposition::ScheduleCompositionPass((__int64)g_pComposition, 0, v51);
    }
  }
  CLegacyRenderTarget::CheckForMajorityScreenVideoNotifications(v6);
  if ( v13 )
  {
    v59 = COverlayContext::AnyDesktopPlaneScaling(v15);
    CMonitorTransform::GetClipBox((__int64)this + 29944, (__int64)&v71, v59);
    v60 = (CLegacyRenderTarget *)((char *)this + 64);
    if ( !v6 )
    {
      v60 = 0LL;
    }
    v61 = CComputeScribbleRenderer::PostRender(v13, v60, &v71);
    v62 = v61;
    if ( v61 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0x1D0u, 0LL);
    }
    v10 = v63;
    if ( !v63 || v63 >= 0 && v62 < 0 )
    {
      v10 = v62;
    }
  }
  else
  {
    v10 = v63;
  }
  if ( (_QWORD)v72 )
  {
    std::_Deallocate<16>((void *)v72, (v73 - v72) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  v8 = a2;
LABEL_2:
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
                           `wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
                           (__int64)a2,
                           a3,
                           a4)
    && g_LockAndReadTarget )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 13) + 24LL) + 112LL))(*((_QWORD *)this + 13) + 24LL);
    if ( v8 )
    {
      v5 = (char *)v8 + 16;
    }
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 112LL))(v11, v5);
  }
  return v10;
}
