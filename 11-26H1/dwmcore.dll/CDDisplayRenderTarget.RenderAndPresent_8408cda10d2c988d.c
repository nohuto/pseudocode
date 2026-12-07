/*
 * XREFs of ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@WEI@EAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CDDisplayRenderTarget@@WFA@EAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAA_NXZ
 *     ?AddComputeScribbleDirtyRects@CDDisplayRenderTarget@@IEAAXXZ
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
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
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CDDisplayRenderTarget::RenderAndPresent(
        __m128i *this,
        struct CDrawingContext *a2,
        __int64 a3,
        __int64 a4)
{
  double v4; // xmm2_8
  CDDisplayRenderTarget *v5; // r14
  int v6; // edi
  __int64 v7; // rax
  __int64 v10; // r15
  __int64 v11; // rsi
  __int64 TreeBounds; // r8
  float *v13; // rcx
  float *v14; // rdx
  float v15; // xmm1_4
  __int64 v16; // rax
  char v17; // r8
  signed __int32 v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  signed __int32 v22; // eax
  int v23; // esi
  __int64 v24; // rax
  __int64 v25; // rcx
  char v27; // dl
  __int64 v28; // rax
  int v29; // esi
  char v30; // al
  DWORD v31; // r8d
  signed __int32 v32; // eax
  int v33; // esi
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rcx
  char v37; // al
  signed __int32 v38; // eax
  int v39; // esi
  __m128i v40; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-20h] BYREF
  __int128 v42; // [rsp+48h] [rbp-18h] BYREF
  __int64 v43; // [rsp+58h] [rbp-8h]

  v5 = (CDDisplayRenderTarget *)&this[-6];
  v6 = 0;
  v7 = this[7].m128i_i64[1];
  if ( v7 && this[6].m128i_i64[1] && this[2019].m128i_i32[2] != 1 )
  {
    v10 = *(_QWORD *)(v7 + 264);
    if ( v10 )
    {
      CDDisplayRenderTarget::AddComputeScribbleDirtyRects((CDDisplayRenderTarget *)&this[-6]);
    }
    v11 = this[6].m128i_i64[1];
    v43 = 0LL;
    v42 = 0LL;
    TreeBounds = CMonitorTransform::GetTreeBounds((__int64)&this[1872].m128i_i64[1]);
    if ( *(_BYTE *)(v11 + 2436) )
    {
LABEL_41:
      v27 = 0;
    }
    else
    {
      v13 = (float *)(v11 + 132);
      if ( v11 == -132 && MEMORY[0xFFFFFFFFFFFFFFFC] )
      {
LABEL_40:
        `gsl::details::get_terminate_handler'::`2'::handler((gsl::details *)v13);
        __debugbreak();
      }
      v14 = &v13[4 * *(unsigned int *)(v11 + 128)];
      while ( v13 != v14 )
      {
        v15 = *(float *)(TreeBounds + 8);
        if ( v15 > *(float *)TreeBounds )
        {
          *(_QWORD *)&v4 = *(unsigned int *)(TreeBounds + 12);
          if ( *(float *)&v4 > *(float *)(TreeBounds + 4)
            && !IsEmpty((const struct D2D_RECT_F *)v13)
            && v15 > *v13
            && v13[2] > *(float *)TreeBounds
            && *(float *)&v4 > v13[1]
            && v13[3] > *(float *)(TreeBounds + 4) )
          {
            goto LABEL_41;
          }
        }
        v13 += 4;
      }
      v27 = 1;
    }
    COverlayContext::ApplyConfiguration((COverlayContext *)&this[8].m128i_u64[1], v27, (void **)&v42);
    v13 = (float *)&this[1897].m128i_i32[2];
    v28 = (__int64)(*((_QWORD *)&v42 + 1) - v42) >> 3;
    v40.m128i_i64[0] = v28;
    if ( v28 == -1 )
    {
      goto LABEL_40;
    }
    v40.m128i_i64[1] = v42;
    if ( !(_QWORD)v42 )
    {
      if ( v28 )
      {
        goto LABEL_40;
      }
    }
    CMonitorDirty::AddDirtyRegion((__int64)v13, v11 + 112, &v40);
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v16 = this[2040].m128i_i64[0];
    v17 = v16 && *(_DWORD *)(v16 + 8) == -1;
    if ( CTargetStats::Ready(this + 2017, PerformanceCount, v17) )
    {
      v18 = CDDisplayRenderTarget::Render(v5, a2, v4);
      v6 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x2A9u, 0LL);
      }
      if ( v10 )
      {
        if ( COverlayContext::AnyDesktopPlaneScaling((COverlayContext *)&this[8].m128i_u64[1]) )
        {
          v40.m128i_i64[1] = this[1876].m128i_i64[0];
          v40.m128i_i64[0] = 0LL;
        }
        else
        {
          v40 = this[1875];
        }
        v32 = CComputeScribbleRenderer::PostRender(
                v10,
                (struct IMonitorTarget *)((unsigned __int64)&this[4] & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)),
                &v40);
        v33 = v32;
        if ( v32 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x2B1u, 0LL);
        }
        if ( !v6 || v6 >= 0 && v33 < 0 )
        {
          v6 = v33;
        }
        v10 = 0LL;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
                              `wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
                              v19,
                              v20,
                              v21)
        && g_LockAndReadTarget )
      {
        v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(this[7].m128i_i64[1] + 464)
                                    + 8LL * *(unsigned int *)(this[7].m128i_i64[1] + 524))
                        + 216LL);
        v36 = (v35 + 16) & -(__int64)(v35 != 0);
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v36 + 112LL))(
          v36,
          ((unsigned __int64)a2 + 16) & -(__int64)(a2 != 0LL));
      }
      v22 = CDDisplayRenderTarget::Present(v5);
      v23 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x2BDu, 0LL);
      }
      if ( !v6 || v6 >= 0 && v23 < 0 )
      {
        v6 = v23;
      }
    }
    else if ( *((_DWORD *)v5 + 8102) != 1 )
    {
      v29 = 0;
      if ( this[1898].m128i_i32[2] )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000000) != 0 )
        {
          if ( this[2019].m128i_i64[0] )
          {
            v34 = this[2032].m128i_u32[3];
          }
          else
          {
            v34 = 0LL;
          }
          McTemplateU0t_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &RENDERTARGET_RENDERSKIPPED,
            v34);
        }
        v29 = 1;
      }
      v30 = CDDisplayRenderTarget::PresentNeeded(v5);
      v31 = v29 | 2;
      if ( !v30 )
      {
        v31 = v29;
      }
      if ( v31 && g_pComposition && *((_BYTE *)g_pComposition + 6505) )
      {
        CComposition::ScheduleCompositionPass((__int64)g_pComposition, 0, v31);
      }
    }
    CFSVPProvider::CheckForFullscreenVideoNotifications((CFSVPProvider *)&this[2035]);
    if ( v10 )
    {
      v37 = COverlayContext::AnyDesktopPlaneScaling((COverlayContext *)&this[8].m128i_u64[1]);
      CMonitorTransform::GetClipBox((__int64)&this[1872].m128i_i64[1], (__int64)&v40, v37);
      v38 = CComputeScribbleRenderer::PostRender(
              v10,
              (struct IMonitorTarget *)((unsigned __int64)&this[4] & -(__int64)(v5 != 0LL)),
              &v40);
      v39 = v38;
      if ( v38 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x2DEu, 0LL);
      }
      if ( !v6 || v6 >= 0 && v39 < 0 )
      {
        v6 = v39;
      }
    }
    if ( (_QWORD)v42 )
    {
      std::_Deallocate<16>((void *)v42, (v43 - v42) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
                           `wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
                           (__int64)a2,
                           a3,
                           a4)
    && g_LockAndReadTarget )
  {
    v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(this[7].m128i_i64[1] + 464)
                                + 8LL * *(unsigned int *)(this[7].m128i_i64[1] + 524))
                    + 216LL);
    v25 = (v24 + 16) & -(__int64)(v24 != 0);
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v25 + 112LL))(
      v25,
      ((unsigned __int64)a2 + 16) & -(__int64)(a2 != 0LL));
  }
  return (unsigned int)v6;
}
