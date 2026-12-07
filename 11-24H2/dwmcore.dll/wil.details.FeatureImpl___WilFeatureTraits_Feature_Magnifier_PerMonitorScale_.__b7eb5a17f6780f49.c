/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?GetTreeBounds@CDDisplayRenderTarget@@UEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetTreeBounds@CLegacyRenderTarget@@UEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?Initialize_Old@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?IsPrimaryMonitor@CDDisplayRenderTarget@@UEBA_NXZ
 *     ?IsPrimaryMonitor@CLegacyRenderTarget@@UEBA_NXZ
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessSetMonitorMagnification@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 *     ?ProcessSetMonitorMagnification@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?UpdateSize@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
        wil::details *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  wil::details *v4; // r15
  unsigned __int32 v5; // edi
  int v6; // eax
  int v7; // r14d
  __int64 v8; // rcx
  int *v9; // r9
  signed __int32 i; // edx
  signed __int32 v11; // eax
  unsigned __int8 v12; // di
  int v13; // r12d
  unsigned int v14; // r14d
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  int v21; // esi
  int v22; // edx
  signed __int32 v23; // eax
  signed __int32 v24; // ecx
  char v25; // r9
  signed __int32 v26; // ett
  BOOL v27; // eax
  signed __int32 v28; // eax
  unsigned int v29; // ecx
  char v30; // r9
  int v31; // edx
  unsigned int v32; // r8d
  unsigned int v33; // edx
  signed __int32 v34; // ett
  __int64 v35; // r8
  __int64 v36; // rdx
  unsigned __int64 v37; // rdx
  bool v38; // zf
  signed __int64 v39; // rax
  enum wil_VariantReportingKind *v41; // [rsp+30h] [rbp-48h]
  __int64 v42; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v43[4]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v44; // [rsp+68h] [rbp-10h]
  int v45; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v46; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v47; // [rsp+D0h] [rbp+58h] BYREF
  __int16 v48; // [rsp+D4h] [rbp+5Ch]
  __int64 v49; // [rsp+D8h] [rbp+60h] BYREF

  v3 = 0LL;
  v4 = a1;
  v5 = *(_DWORD *)Feature_Magnifier_PerMonitorScale__descriptor;
  if ( (*(_BYTE *)Feature_Magnifier_PerMonitorScale__descriptor & 6) != 6 )
  {
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v45 = 0;
    v7 = v6;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetCurrentFeatureEnabledState(
      v8,
      &v49,
      (__int64)&v45,
      v9);
    for ( i = v5; ; i = v11 )
    {
      v5 = i;
      if ( v45 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v49 & 0x9C1);
        v5 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v5;
        LODWORD(a1) = v5 & 0xFFFFFBFF;
        v5 = v5 & 0xFFFFFBFF | v49 & 0x400 | 4;
      }
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_Magnifier_PerMonitorScale__descriptor, v5, i);
      if ( i == v11 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_Magnifier_PerMonitorScale__descriptor,
        3,
        v7);
    }
    if ( (v5 & 2) == 0 )
    {
      a1 = (wil::details *)(v49 & 0x9C1);
      LOBYTE(v5) = v5 & 0x3E | v49 & 0xC1;
    }
  }
  v12 = v5 & 1;
  v13 = *(_DWORD *)Feature_Magnifier_PerMonitorScale__descriptor;
  if ( (*(_DWORD *)Feature_Magnifier_PerMonitorScale__descriptor & 4) == 0 )
  {
    v46 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetCachedFeatureEnabledState(
             a1,
             &v42);
    LOWORD(v13) = v46;
  }
  v47 = 0;
  v48 = 2;
  LODWORD(v46) = 3;
  *(_OWORD *)v43 = 0LL;
  v14 = 4 * (v12 ^ 1) + 2;
  v44 = 0LL;
  if ( 4 * (v12 ^ 1) == -2 )
  {
    goto LABEL_41;
  }
  if ( 4 * (v12 ^ 1) == -1 )
  {
LABEL_40:
    wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)v4 + 2, v14, a3, v43);
    v21 = v44;
    goto LABEL_52;
  }
  v15 = 4 * (v12 ^ 1);
  if ( !v15 )
  {
    goto LABEL_27;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    goto LABEL_27;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
LABEL_41:
    v28 = *((_DWORD *)v4 + 2);
    do
    {
      v43[1] = 0;
      v29 = v28 | 1;
      v30 = v28;
      if ( (v28 & 0x4000) != 0 )
      {
        v31 = (v29 >> 5) & 0x1FF;
        if ( v31 )
        {
          v43[2] = 0;
          v29 = v28 & 0xFFFFC01E | 1;
          v43[1] = v31;
        }
        v29 &= ~0x4000u;
      }
      v32 = (v29 >> 5) & 0x1FF;
      v33 = v32 + 1;
      if ( v32 + 1 > 0x1FF || v33 < v32 )
      {
        LOWORD(v33) = 1;
        v43[2] = 4 * (v12 ^ 1) + 2;
        v43[1] = (v29 >> 5) & 0x1FF;
      }
      v34 = v28;
      v28 = _InterlockedCompareExchange(
              (volatile signed __int32 *)v4 + 2,
              ((unsigned __int16)v29 ^ (unsigned __int16)(32 * v33)) & 0x3FE0 ^ v29,
              v28);
    }
    while ( v34 != v28 );
    LODWORD(v44) = 0;
    v21 = 0;
    v27 = (v30 & 1) == 0;
    goto LABEL_51;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    goto LABEL_40;
  }
  if ( (unsigned int)(v18 - 1) < 2 )
  {
LABEL_27:
    v22 = 0;
    if ( 4 * (v12 ^ 1) )
    {
      switch ( 4 * (v12 ^ 1) )
      {
        case 1:
          v22 = 8;
          break;
        case 4:
          v22 = 4;
          break;
        case 5:
          v22 = 16;
          break;
      }
    }
    else
    {
      v22 = 2;
    }
    v23 = *((_DWORD *)v4 + 2);
    do
    {
      v24 = v23 | v22;
      v25 = v23;
      LODWORD(v44) = (v23 | v22) == v23;
      if ( (v23 | v22) != v23 )
      {
        v24 = v23 | v22 | 1;
      }
      v26 = v23;
      v23 = _InterlockedCompareExchange((volatile signed __int32 *)v4 + 2, v24, v23);
    }
    while ( v26 != v23 );
    v21 = v44;
    v27 = (v24 & 1) != 0 && (v25 & 1) == 0;
LABEL_51:
    v43[0] = v27;
    goto LABEL_52;
  }
  v19 = *((_DWORD *)v4 + 3);
  do
  {
    LODWORD(v44) = 0;
    v20 = v19;
    v19 = _InterlockedCompareExchange(
            (volatile signed __int32 *)v4 + 3,
            v19 ^ ((unsigned __int16)v19 ^ (unsigned __int16)(32 * (4 * (v12 ^ 1) - 318))) & 0x7E0 | 0x10,
            v19);
  }
  while ( v20 != v19 );
  v21 = v44;
  if ( !(_DWORD)v44 )
  {
    v43[2] = 4 * (v12 ^ 1) + 2;
    v43[1] = 1;
  }
LABEL_52:
  if ( v43[0] )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      62125982,
      (wil::details *)((char *)v4 + 8));
  }
  v35 = v43[1];
  if ( v43[1] )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3B3F79E, v43[2], v43[1]);
  }
  if ( !v21 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v13 & 0x400) != 0 )
  {
    v36 = v14;
    if ( (v13 & 0x800) != 0 )
    {
      LODWORD(v36) = v14 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3B3F79E, v36, 0LL);
  }
  if ( !v21 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v35) = 2;
      g_wil_details_realtimeFeatureUsageHook(62125982LL, v14, v35);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v41) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x3B3F79E,
          (unsigned __int16 *)&v47,
          0LL,
          (const struct FEATURE_ERROR *)v12,
          (int *)&v46,
          0LL,
          v41,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(62125982LL, &v47, 0LL, v12, &v46, 0LL, 0, 1LL);
      }
    }
  }
  v37 = __rdtsc();
  do
  {
    if ( v37 <= v3 )
    {
      break;
    }
    v39 = _InterlockedCompareExchange64(&Feature_Magnifier_PerMonitorScale__private_lastUsedTickCount, v37, v3);
    v38 = v3 == v39;
    v3 = v39;
  }
  while ( !v38 );
  return v12;
}
