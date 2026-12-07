/*
 * XREFs of ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@WEI@EAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CDDisplayRenderTarget@@WFA@EAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAA_NXZ
 *     ?AddComputeScribbleDirtyRects@CDDisplayRenderTarget@@IEAAXXZ
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?AddPreviousMoveRectHintOverlayToDirty@@YAXPEAVIOverlayMonitorTarget@@AEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 *     ?GetClipBox@CMonitorTransform@@QEBA?AV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostRender@CComputeScribbleRenderer@@QEAAJPEAVIMonitorTarget@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Present@CDDisplayRenderTarget@@IEAAJXZ
 *     ?PresentNeeded@CDDisplayRenderTarget@@IEBA_NXZ
 *     ?Ready@CTargetStats@@QEAA_N_K_N@Z
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CDDisplayRenderTarget::RenderAndPresent(
        CDDisplayRenderTarget *this,
        struct CDrawingContext *a2,
        __int64 a3)
{
  double v3; // xmm2_8
  __int64 v4; // r15
  char *v5; // rbx
  int v8; // esi
  __int64 v9; // r15
  CDDisplayRenderTarget *v10; // r12
  __int64 v11; // r14
  gsl::details *v12; // rcx
  const struct D2D_RECT_F *TreeBounds; // r9
  char v14; // dl
  __int64 v15; // rax
  const struct D2D_RECT_F *v16; // rdx
  const struct D2D_RECT_F *v17; // r8
  const struct D2D_RECT_F *v18; // rdx
  __int64 v19; // rax
  char v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  signed __int32 v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  signed __int32 v26; // eax
  int v27; // r14d
  __int64 v28; // rax
  __int64 v29; // r8
  unsigned int v30; // r14d
  char v31; // al
  __int64 v32; // r8
  char *v33; // rcx
  __int64 *v34; // rdx
  char *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 *v38; // rdx
  signed __int32 v40; // eax
  int v41; // r14d
  signed __int32 v42; // eax
  int v43; // r14d
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-38h] BYREF
  __int128 v45; // [rsp+40h] [rbp-30h] BYREF
  __int64 v46; // [rsp+50h] [rbp-20h]
  __m128i v47; // [rsp+58h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 14);
  v5 = 0LL;
  v8 = 0;
  if ( v4 && *((_QWORD *)this + 12) && *((_DWORD *)this + 8274) != 1 )
  {
    v9 = *(_QWORD *)(v4 + 264);
    v10 = (CDDisplayRenderTarget *)((char *)this - 96);
    if ( v9 )
    {
      CDDisplayRenderTarget::AddComputeScribbleDirtyRects((CDDisplayRenderTarget *)((char *)this - 96));
    }
    v11 = *((_QWORD *)this + 12);
    v46 = 0LL;
    v45 = 0LL;
    TreeBounds = (const struct D2D_RECT_F *)CMonitorTransform::GetTreeBounds((__int64)this + 30400, (__int64)a2, a3);
    if ( *(_BYTE *)(v11 + 2436) )
    {
LABEL_7:
      v14 = 0;
    }
    else
    {
      v16 = (const struct D2D_RECT_F *)(v11 + 132);
      if ( v11 == -132 && MEMORY[0xFFFFFFFFFFFFFFFC] )
      {
LABEL_11:
        `gsl::details::get_terminate_handler'::`2'::handler(v12);
        __debugbreak();
      }
      v17 = &v16[*(unsigned int *)(v11 + 128)];
      while ( v16 != v17 )
      {
        if ( !IsEmpty(TreeBounds)
          && !IsEmpty(v18)
          && TreeBounds->right > v18->left
          && v18->right > TreeBounds->left
          && TreeBounds->bottom > v18->top
          && v18->bottom > TreeBounds->top )
        {
          goto LABEL_7;
        }
        v16 = v18 + 1;
      }
      v14 = 1;
    }
    COverlayContext::ApplyConfiguration((CDDisplayRenderTarget *)((char *)this + 128), v14, (__int64)&v45);
    v12 = (CDDisplayRenderTarget *)((char *)this + 30728);
    v15 = (__int64)(*((_QWORD *)&v45 + 1) - v45) >> 3;
    v47.m128i_i64[0] = v15;
    if ( v15 == -1 )
    {
      goto LABEL_11;
    }
    v47.m128i_i64[1] = v45;
    if ( !(_QWORD)v45 )
    {
      if ( v15 )
      {
        goto LABEL_11;
      }
    }
    CMonitorDirty::AddDirtyRegion((__int64)v12, (CTreeDirty *)(v11 + 112), (__int64)&v47);
    if ( CCommonRegistryData::EnableDwmMoveRectHintsOverlay )
    {
      v33 = (char *)this + 64;
      if ( !v10 )
      {
        v33 = 0LL;
      }
      AddPreviousMoveRectHintOverlayToDirty((__int64)v33, (__int64)this + 30708);
    }
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v19 = *((_QWORD *)this + 4178);
    if ( !v19 || (v20 = 1, *(_DWORD *)(v19 + 8) != -1) )
    {
      v20 = 0;
    }
    if ( CTargetStats::Ready((CDDisplayRenderTarget *)((char *)this + 33056), PerformanceCount.QuadPart, v20) )
    {
      v23 = CDDisplayRenderTarget::Render(v10, a2, v3);
      v8 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x28Fu, 0LL);
      }
      if ( v9 )
      {
        CMonitorTransform::GetClipBox((__int64)this + 30400, (__int64)&v47, *((_BYTE *)this + 19217));
        v34 = (__int64 *)((char *)this + 64);
        if ( !v10 )
        {
          v34 = 0LL;
        }
        v40 = CComputeScribbleRenderer::PostRender(v9, v34, &v47);
        v41 = v40;
        if ( v40 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x295u, 0LL);
        }
        if ( !v8 || v8 >= 0 && v41 < 0 )
        {
          v8 = v41;
        }
        v9 = 0LL;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
             (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
             v24,
             v25)
        && g_LockAndReadTarget )
      {
        v35 = (char *)a2 + 24;
        if ( !a2 )
        {
          v35 = 0LL;
        }
        v36 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 464LL)
                                    + 8LL * *(unsigned int *)(*((_QWORD *)this + 14) + 524LL))
                        + 216LL);
        v37 = (v36 + 16) & -(__int64)(v36 != 0);
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 112LL))(v37, v35);
      }
      v26 = CDDisplayRenderTarget::Present((CDirectFlipInfo **)v10);
      v27 = v26;
      if ( v26 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x2A2u, 0LL);
      }
      if ( !v8 || v8 >= 0 && v27 < 0 )
      {
        v8 = v27;
      }
    }
    else if ( *((_DWORD *)this + 8274) != 1 )
    {
      v30 = 0;
      if ( *((_DWORD *)this + 7686) )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000000) != 0 )
        {
          if ( *((_QWORD *)this + 4136) )
          {
            v32 = *((unsigned int *)this + 8327);
          }
          else
          {
            v32 = 0LL;
          }
          McTemplateU0t_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &RENDERTARGET_RENDERSKIPPED,
            v32);
        }
        v30 = 1;
      }
      v31 = CDDisplayRenderTarget::PresentNeeded(v10);
      v21 = v30 | 2;
      if ( !v31 )
      {
        v21 = v30;
      }
      if ( (_DWORD)v21 )
      {
        ScheduleCompositionPass(0, v21);
      }
    }
    CFSVPProvider::CheckForFullscreenVideoNotifications((CDDisplayRenderTarget *)((char *)this + 33344), v21, v22);
    if ( v9 )
    {
      CMonitorTransform::GetClipBox((__int64)this + 30400, (__int64)&v47, *((_BYTE *)this + 19217));
      v38 = (__int64 *)((char *)this + 64);
      if ( !v10 )
      {
        v38 = 0LL;
      }
      v42 = CComputeScribbleRenderer::PostRender(v9, v38, &v47);
      v43 = v42;
      if ( v42 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, 0x2C1u, 0LL);
      }
      if ( !v8 || v8 >= 0 && v43 < 0 )
      {
        v8 = v43;
      }
    }
    if ( (_QWORD)v45 )
    {
      std::_Deallocate<16,0>((_QWORD *)v45, (v46 - v45) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
          (__int64)a2,
          a3)
    && g_LockAndReadTarget )
  {
    if ( a2 )
    {
      v5 = (char *)a2 + 24;
    }
    v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 464LL)
                                + 8LL * *(unsigned int *)(*((_QWORD *)this + 14) + 524LL))
                    + 216LL);
    v29 = (v28 + 16) & -(__int64)(v28 != 0);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v29 + 112LL))(v29, v5);
  }
  return (unsigned int)v8;
}
