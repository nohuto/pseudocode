/*
 * XREFs of ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@WEI@EAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@WFA@EAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAA_NXZ
 *     ?AddComputeScribbleDirtyRects@CLegacyRenderTarget@@AEAAXXZ
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?AddPreviousMoveRectHintOverlayToDirty@@YAXPEAVIOverlayMonitorTarget@@AEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?DirectFlipEarlyWakeupReady@COverlayContext@@QEBA_NXZ
 *     ?GetClipBox@CMonitorTransform@@QEBA?AV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostRender@CComputeScribbleRenderer@@QEAAJPEAVIMonitorTarget@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 *     ?PresentNeeded@CLegacyRenderTarget@@IEBA_NXZ
 *     ?Ready@CTargetStats@@QEAA_N_K_N@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CLegacyRenderTarget::RenderAndPresent(
        CLegacyRenderTarget *this,
        struct CDrawingContext *a2,
        __int64 a3)
{
  char *v3; // rbx
  struct CDrawingContext *v5; // r13
  __int64 v6; // rcx
  int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r15
  __int64 v11; // r13
  gsl::details *v12; // rcx
  const struct D2D_RECT_F *TreeBounds; // r9
  char v14; // dl
  int EffectiveDirectFlipMode; // esi
  __int64 v16; // rax
  const struct D2D_RECT_F *v17; // rdx
  const struct D2D_RECT_F *v18; // r8
  const struct D2D_RECT_F *v19; // rdx
  bool v20; // si
  __int64 v21; // rax
  char v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  signed __int32 v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  unsigned int v29; // esi
  char v30; // al
  __int64 *v31; // rdx
  signed __int32 v32; // eax
  int v33; // esi
  char *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  char *v37; // rdx
  __int64 *v38; // rdx
  signed __int32 v40; // eax
  int v41; // esi
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-48h] BYREF
  __int128 v43; // [rsp+40h] [rbp-40h] BYREF
  __int64 v44; // [rsp+50h] [rbp-30h]
  struct CDrawingContext *v45[2]; // [rsp+58h] [rbp-28h] BYREF
  __m128i v46; // [rsp+68h] [rbp-18h] BYREF

  v3 = 0LL;
  v45[0] = a2;
  v5 = a2;
  v6 = *((_QWORD *)this + 13);
  v7 = 0;
  if ( v6 && *((_QWORD *)this + 11) && *((_DWORD *)this + 8270) != 1 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v6 + 256) + 56LL))(v6 + 256);
    if ( v10 )
    {
      CLegacyRenderTarget::AddComputeScribbleDirtyRects((CLegacyRenderTarget *)((char *)this - 96));
    }
    v11 = *((_QWORD *)this + 11);
    v44 = 0LL;
    v43 = 0LL;
    TreeBounds = (const struct D2D_RECT_F *)CMonitorTransform::GetTreeBounds((__int64)this + 30392, v8, v9);
    if ( *(_BYTE *)(v11 + 2436) )
    {
LABEL_7:
      v14 = 0;
    }
    else
    {
      v17 = (const struct D2D_RECT_F *)(v11 + 132);
      if ( v11 == -132 && MEMORY[0xFFFFFFFFFFFFFFFC] )
      {
LABEL_12:
        `gsl::details::get_terminate_handler'::`2'::handler(v12);
        __debugbreak();
      }
      v18 = &v17[*(unsigned int *)(v11 + 128)];
      while ( v17 != v18 )
      {
        if ( !IsEmpty(TreeBounds)
          && !IsEmpty(v19)
          && TreeBounds->right > v19->left
          && v19->right > TreeBounds->left
          && TreeBounds->bottom > v19->top
          && v19->bottom > TreeBounds->top )
        {
          goto LABEL_7;
        }
        v17 = v19 + 1;
      }
      v14 = 1;
    }
    COverlayContext::ApplyConfiguration((CLegacyRenderTarget *)((char *)this + 120), v14, (__int64)&v43);
    EffectiveDirectFlipMode = COverlayContext::GetEffectiveDirectFlipMode((__int64)this + 120);
    if ( EffectiveDirectFlipMode != 2 )
    {
      v12 = (CLegacyRenderTarget *)((char *)this + 30720);
      v16 = (__int64)(*((_QWORD *)&v43 + 1) - v43) >> 3;
      v46.m128i_i64[0] = v16;
      if ( v16 == -1 )
      {
        goto LABEL_12;
      }
      v46.m128i_i64[1] = v43;
      if ( !(_QWORD)v43 )
      {
        if ( v16 )
        {
          goto LABEL_12;
        }
      }
      CMonitorDirty::AddDirtyRegion((__int64)v12, (CTreeDirty *)(v11 + 112), (__int64)&v46);
    }
    if ( CCommonRegistryData::EnableDwmMoveRectHintsOverlay )
    {
      v34 = (char *)this + 64;
      if ( this == (CLegacyRenderTarget *)96 )
      {
        v34 = 0LL;
      }
      AddPreviousMoveRectHintOverlayToDirty((__int64)v34, (__int64)this + 30700);
    }
    if ( EffectiveDirectFlipMode )
    {
      v20 = COverlayContext::DirectFlipEarlyWakeupReady((CLegacyRenderTarget *)((char *)this + 120));
    }
    else
    {
      v20 = 0;
    }
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v21 = *((_QWORD *)this + 4177);
    if ( !v21 || (v22 = 1, *(_DWORD *)(v21 + 8) != -1) )
    {
      v22 = 0;
    }
    if ( CTargetStats::Ready((CLegacyRenderTarget *)((char *)this + 33040), PerformanceCount.QuadPart, v22) || v20 )
    {
      v5 = v45[0];
      v25 = CLegacyRenderTarget::Render((CLegacyRenderTarget *)((char *)this - 96), v45[0]);
      v7 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x1A4u, 0LL);
      }
      if ( v10 )
      {
        if ( *((_BYTE *)this + 19209) )
        {
          v45[1] = *((struct CDrawingContext **)this + 3808);
          v45[0] = 0LL;
        }
        else
        {
          *(_OWORD *)v45 = *((_OWORD *)this + 1902);
        }
        v31 = (__int64 *)((char *)this + 64);
        if ( this == (CLegacyRenderTarget *)96 )
        {
          v31 = 0LL;
        }
        v32 = CComputeScribbleRenderer::PostRender(v10, v31, (__m128i *)v45);
        v33 = v32;
        if ( v32 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x1AAu, 0LL);
        }
        if ( !v7 || v7 >= 0 && v33 < 0 )
        {
          v7 = v33;
        }
        v10 = 0LL;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
             (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
             v26,
             v27)
        && g_LockAndReadTarget )
      {
        v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 13) + 24LL) + 104LL))(*((_QWORD *)this + 13) + 24LL);
        v37 = (char *)v5 + 24;
        if ( !v5 )
        {
          v37 = 0LL;
        }
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v36 + 112LL))(v36, v37);
      }
      CLegacyRenderTarget::Present((CLegacyRenderTarget *)((char *)this - 96));
    }
    else
    {
      if ( *((_DWORD *)this + 8270) != 1 )
      {
        v29 = 0;
        if ( *((_DWORD *)this + 7684) )
        {
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000000) != 0 )
          {
            if ( *((_QWORD *)this + 4134) )
            {
              v35 = *((unsigned int *)this + 8323);
            }
            else
            {
              v35 = 0LL;
            }
            McTemplateU0t_EventWriteTransfer(
              &Microsoft_Windows_Dwm_Core_Provider_Context,
              &RENDERTARGET_RENDERSKIPPED,
              v35);
          }
          v29 = 1;
        }
        v30 = CLegacyRenderTarget::PresentNeeded((CLegacyRenderTarget *)((char *)this - 96));
        v23 = v29 | 2;
        if ( !v30 )
        {
          v23 = v29;
        }
        if ( (_DWORD)v23 )
        {
          ScheduleCompositionPass(0, v23);
        }
      }
      v5 = v45[0];
    }
    CLegacyRenderTarget::CheckForMajorityScreenVideoNotifications((CLegacyRenderTarget *)((char *)this - 96), v23, v24);
    if ( v10 )
    {
      CMonitorTransform::GetClipBox((__int64)this + 30392, (__int64)&v46, *((_BYTE *)this + 19209));
      v38 = (__int64 *)((char *)this + 64);
      if ( this == (CLegacyRenderTarget *)96 )
      {
        v38 = 0LL;
      }
      v40 = CComputeScribbleRenderer::PostRender(v10, v38, &v46);
      v41 = v40;
      if ( v40 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x1D6u, 0LL);
      }
      if ( !v7 || v7 >= 0 && v41 < 0 )
      {
        v7 = v41;
      }
    }
    if ( (_QWORD)v43 )
    {
      std::_Deallocate<16,0>((_QWORD *)v43, (v44 - v43) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
          (__int64)a2,
          a3)
    && g_LockAndReadTarget )
  {
    v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 13) + 24LL) + 104LL))(*((_QWORD *)this + 13) + 24LL);
    if ( v5 )
    {
      v3 = (char *)v5 + 24;
    }
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v28 + 112LL))(v28, v3);
  }
  return (unsigned int)v7;
}
