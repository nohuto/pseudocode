/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??0COverlaySwapChain@@IEAA@PEAVCD3DDevice@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@AEBVRefreshRateInfo@@IIU_LUID@@@Z
 *     ??1CMagnifierRenderTarget@@EEAA@XZ
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?DeriveDesktopPlaneAttributes@COverlayContext@@AEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@_N@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?EnsureCursorVisual@CRemoteRenderTarget@@IEAAJXZ
 *     ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 *     ?GetDesktopPlaneRects@CMonitorTransform@@QEBAXPEAUtagRECT@@0@Z
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?NotifyOnChanged@CMagnifierRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnMonitorTransformChanged@CDDisplayRenderTarget@@IEAAXXZ
 *     ?OnSwapChainCreated@COverlayContext@@QEAAXXZ
 *     ?Partition_SetCursor@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETCURSOR@@@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessCaptureBits@CMagnifierRenderTarget@@QEAAJPEAVCChannelContext@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_CAPTUREBITS@@@Z
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderTargetDirty@CMagnifierRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?Reset@COverlayContext@@QEAAXXZ
 *     ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
        wil::details *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  wil::details *v4; // r14
  unsigned __int32 v5; // edi
  int v6; // eax
  int v7; // r15d
  __int64 v8; // rcx
  int *v9; // r9
  signed __int32 i; // edx
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  bool v13; // zf
  signed __int64 v14; // rax
  __int64 v16; // rdx
  unsigned __int8 v17; // di
  int v18; // esi
  unsigned int v19; // r15d
  signed __int32 v20; // eax
  unsigned int v21; // ecx
  char v22; // r9
  int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // r8d
  signed __int32 v26; // ett
  int v27; // edx
  signed __int32 v28; // eax
  signed __int32 v29; // ecx
  char v30; // r9
  signed __int32 v31; // ett
  signed __int32 v32; // eax
  enum wil_VariantReportingKind *v33; // [rsp+30h] [rbp-50h]
  __int64 v34; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v35[2]; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v36[4]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v37; // [rsp+78h] [rbp-8h]
  int v38; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v39; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v40; // [rsp+D0h] [rbp+50h] BYREF
  __int16 v41; // [rsp+D4h] [rbp+54h]
  __int64 v42; // [rsp+D8h] [rbp+58h] BYREF

  v3 = 0LL;
  v4 = a1;
  v5 = *(_DWORD *)Feature_DesktopDWMCursor__descriptor;
  if ( (*(_BYTE *)Feature_DesktopDWMCursor__descriptor & 6) != 6 )
  {
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v38 = 0;
    v7 = v6;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetCurrentFeatureEnabledState(
      v8,
      &v42,
      (__int64)&v38,
      v9);
    for ( i = v5; ; i = v32 )
    {
      v5 = i;
      if ( v38 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v42 & 0x9C1);
        v5 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v5;
        LODWORD(a1) = v5 & 0xFFFFFBFF;
        v5 = v5 & 0xFFFFFBFF | v42 & 0x400 | 4;
      }
      v32 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_DesktopDWMCursor__descriptor, v5, i);
      if ( i == v32 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_18044C890);
      if ( !v7
        || v7 != dword_18044C8A4
        || (v35[0] = 3LL,
            v35[1] = Feature_DesktopDWMCursor__descriptor,
            !wil::details_abi::heap_buffer::push_back((void **)&unk_18044C8C8, v35, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_DesktopDWMCursor__descriptor, 0xFFFFFFFB);
      }
      ReleaseSRWLockExclusive(&stru_18044C890);
    }
    if ( (v5 & 2) == 0 )
    {
      a1 = (wil::details *)(v42 & 0x9C1);
      LOBYTE(v5) = v5 & 0x3E | v42 & 0xC1;
    }
  }
  v17 = v5 & 1;
  v18 = *(_DWORD *)Feature_DesktopDWMCursor__descriptor;
  if ( (*(_DWORD *)Feature_DesktopDWMCursor__descriptor & 4) == 0 )
  {
    v39 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetCachedFeatureEnabledState(
             a1,
             &v34);
    LOWORD(v18) = v39;
  }
  v40 = 0;
  v41 = 2;
  LODWORD(v39) = 3;
  *(_OWORD *)v36 = 0LL;
  v19 = 4 * (v17 ^ 1) + 2;
  v37 = 0LL;
  switch ( 4 * (v17 ^ 1u) )
  {
    case 0xFFFFFFFE:
    case 2u:
      v20 = *((_DWORD *)v4 + 2);
      do
      {
        v36[1] = 0;
        v21 = v20 | 1;
        v22 = v20;
        if ( (v20 & 0x4000) != 0 )
        {
          v23 = (v21 >> 5) & 0x1FF;
          if ( v23 )
          {
            v36[2] = 0;
            v21 = v20 & 0xFFFFC01E | 1;
            v36[1] = v23;
          }
          v21 &= ~0x4000u;
        }
        v24 = (v21 >> 5) & 0x1FF;
        v25 = v24 + 1;
        if ( v24 + 1 > 0x1FF || v25 < v24 )
        {
          LOWORD(v25) = 1;
          v36[2] = 4 * (v17 ^ 1) + 2;
          v36[1] = (v21 >> 5) & 0x1FF;
        }
        v26 = v20;
        v20 = _InterlockedCompareExchange(
                (volatile signed __int32 *)v4 + 2,
                ((unsigned __int16)v21 ^ (unsigned __int16)(32 * v25)) & 0x3FE0 ^ v21,
                v20);
      }
      while ( v26 != v20 );
      LODWORD(v37) = 0;
      v36[0] = (v22 & 1) == 0;
      break;
    case 0xFFFFFFFF:
    case 3u:
      wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)v4 + 2, v19, a3, v36);
      break;
    case 0u:
    case 1u:
    case 4u:
      v27 = 0;
      if ( 4 * (v17 ^ 1) )
      {
        switch ( 4 * (v17 ^ 1) )
        {
          case 1:
            v27 = 8;
            break;
          case 4:
            v27 = 4;
            break;
          case 5:
            v27 = 16;
            break;
        }
      }
      else
      {
        v27 = 2;
      }
      v28 = *((_DWORD *)v4 + 2);
      do
      {
        v29 = v28 | v27;
        v30 = v28;
        LODWORD(v37) = (v28 | v27) == v28;
        if ( (v28 | v27) != v28 )
        {
          v29 = v28 | v27 | 1;
        }
        v31 = v28;
        v28 = _InterlockedCompareExchange((volatile signed __int32 *)v4 + 2, v29, v28);
      }
      while ( v31 != v28 );
      v36[0] = (v29 & 1) != 0 && (v30 & 1) == 0;
      break;
  }
  if ( v36[0] )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      27829265,
      (wil::details *)((char *)v4 + 8));
  }
  v11 = v36[1];
  if ( v36[1] )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1A8A411, v36[2], v36[1]);
  }
  if ( !(_DWORD)v37 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v18 & 0x400) != 0 )
  {
    v16 = v19;
    if ( (v18 & 0x800) != 0 )
    {
      LODWORD(v16) = v19 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1A8A411, v16, 0LL);
  }
  if ( !(_DWORD)v37 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v11) = 2;
      g_wil_details_realtimeFeatureUsageHook(27829265LL, v19, v11);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v33) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x1A8A411,
          (unsigned __int16 *)&v40,
          0LL,
          (const struct FEATURE_ERROR *)v17,
          (int *)&v39,
          0LL,
          v33,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(27829265LL, &v40, 0LL, v17, &v39, 0LL, 0, 1LL);
      }
    }
  }
  v12 = __rdtsc();
  do
  {
    if ( v12 <= v3 )
    {
      break;
    }
    v14 = _InterlockedCompareExchange64(&Feature_DesktopDWMCursor__private_lastUsedTickCount, v12, v3);
    v13 = v3 == v14;
    v3 = v14;
  }
  while ( !v13 );
  return v17;
}
