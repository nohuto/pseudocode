/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 *     ?ComputeTotalScale@CResampleLayer@@SA?AUD2D_SIZE_F@@AEBU2@AEBV?$optional@M@std@@@Z
 *     ?CreateSurfaceDrawListBrushForIntermediate@CRenderingTechnique@@QEBAJIAEBUEffectInput@@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBVMILMatrix3x2@@@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 *     ?FillShapeWithBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBVCShape@@AEBVMILMatrix3x2@@_N@Z
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 *     ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 *     ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParametersWorker@CBitmapResourceRenderStrategy@@KAJPEBVCSurfaceBrush@@PEAVIBitmapResource@@PEAULayoutData@CContent@@W4D2D1_INTERPOLATION_MODE@@PEAVCBrushDrawListGenerator@@@Z
 *     ?Partition_SetCursor@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETCURSOR@@@Z
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
        wil::details *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  wil::details *v4; // r13
  unsigned __int32 v5; // edi
  int v6; // eax
  int v7; // r14d
  __int64 v8; // rcx
  int *v9; // r9
  signed __int32 i; // edx
  signed __int32 v11; // eax
  unsigned __int8 v12; // di
  int v13; // r15d
  volatile signed __int32 *v14; // r14
  unsigned int v15; // esi
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  int v22; // ecx
  signed __int32 v23; // eax
  signed __int32 v24; // edx
  char v25; // r9
  signed __int32 v26; // ett
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  bool v30; // zf
  signed __int64 v31; // rax
  enum wil_VariantReportingKind *v33; // [rsp+30h] [rbp-49h]
  RTL_SRWLOCK *v34; // [rsp+50h] [rbp-29h] BYREF
  __int64 v35; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v36[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v37[4]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v38; // [rsp+80h] [rbp+7h]
  int v39; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v40; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned int v41; // [rsp+F0h] [rbp+77h] BYREF
  __int16 v42; // [rsp+F4h] [rbp+7Bh]
  __int64 v43; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = 0LL;
  v4 = a1;
  v5 = *(_DWORD *)Feature_CompositionMagnifier_Iter2__descriptor;
  if ( (*(_BYTE *)Feature_CompositionMagnifier_Iter2__descriptor & 6) != 6 )
  {
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v39 = 0;
    v7 = v6;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetCurrentFeatureEnabledState(
      v8,
      &v43,
      (__int64)&v39,
      v9);
    for ( i = v5; ; i = v11 )
    {
      v5 = i;
      if ( v39 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v43 & 0x9C1);
        v5 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v5;
        LODWORD(a1) = v5 & 0xFFFFFBFF;
        v5 = v5 & 0xFFFFFBFF | v43 & 0x400 | 4;
      }
      v11 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_CompositionMagnifier_Iter2__descriptor,
              v5,
              i);
      if ( i == v11 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_18044B890);
      v34 = &stru_18044B890;
      if ( !v7
        || v7 != dword_18044B8A4
        || (v36[0] = 3LL,
            v36[1] = Feature_CompositionMagnifier_Iter2__descriptor,
            !wil::details_abi::heap_buffer::push_back((void **)&unk_18044B8C8, v36, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_CompositionMagnifier_Iter2__descriptor, 0xFFFFFFFB);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v34);
    }
    if ( (v5 & 2) == 0 )
    {
      a1 = (wil::details *)(v43 & 0x9C1);
      LOBYTE(v5) = v5 & 0x3E | v43 & 0xC1;
    }
  }
  v12 = v5 & 1;
  v13 = *(_DWORD *)Feature_CompositionMagnifier_Iter2__descriptor;
  if ( (*(_DWORD *)Feature_CompositionMagnifier_Iter2__descriptor & 4) == 0 )
  {
    v40 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetCachedFeatureEnabledState(
             a1,
             &v35);
    LOWORD(v13) = v40;
  }
  v14 = (volatile signed __int32 *)((char *)v4 + 8);
  v41 = 0;
  v42 = 2;
  LODWORD(v40) = 3;
  *(_OWORD *)v37 = 0LL;
  v15 = 4 * (v12 ^ 1) + 2;
  v38 = 0LL;
  if ( 4 * (v12 ^ 1) == -2 )
  {
    goto LABEL_46;
  }
  if ( 4 * (v12 ^ 1) == -1 )
  {
LABEL_45:
    wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)v4 + 2, v15, a3, v37);
    goto LABEL_47;
  }
  v16 = 4 * (v12 ^ 1);
  if ( !v16 )
  {
    goto LABEL_32;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    goto LABEL_32;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
LABEL_46:
    wil_details_FeatureReporting_IncrementUsageInCache((volatile signed __int32 *)v4 + 2, v15, a3, v37);
    goto LABEL_47;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    goto LABEL_45;
  }
  if ( (unsigned int)(v19 - 1) >= 2 )
  {
    v20 = *((_DWORD *)v4 + 3);
    do
    {
      LODWORD(v38) = 0;
      v21 = v20;
      v20 = _InterlockedCompareExchange(
              (volatile signed __int32 *)v4 + 3,
              v20 ^ ((unsigned __int16)(32 * (4 * (v12 ^ 1) - 318)) ^ (unsigned __int16)v20) & 0x7E0 | 0x10,
              v20);
    }
    while ( v21 != v20 );
    if ( !(_DWORD)v38 )
    {
      v37[2] = 4 * (v12 ^ 1) + 2;
      v37[1] = 1;
    }
    goto LABEL_47;
  }
LABEL_32:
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
  v23 = *v14;
  do
  {
    v24 = v23 | v22;
    v25 = v23;
    LODWORD(v38) = (v23 | v22) == v23;
    if ( (v23 | v22) != v23 )
    {
      v24 = v23 | v22 | 1;
    }
    v26 = v23;
    v23 = _InterlockedCompareExchange(v14, v24, v23);
  }
  while ( v26 != v23 );
  v37[0] = (v24 & 1) != 0 && (v25 & 1) == 0;
LABEL_47:
  if ( v37[0] )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      62786322,
      (struct wil_details_FeatureReportingCache *)v14);
  }
  v27 = v37[1];
  if ( v37[1] )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3BE0B12, v37[2], v37[1]);
  }
  if ( !(_DWORD)v38 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v13 & 0x400) != 0 )
  {
    v28 = v15;
    if ( (v13 & 0x800) != 0 )
    {
      LODWORD(v28) = v15 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3BE0B12, v28, 0LL);
  }
  if ( !(_DWORD)v38 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v27) = 2;
      g_wil_details_realtimeFeatureUsageHook(62786322LL, v15, v27);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v33) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x3BE0B12,
          (unsigned __int16 *)&v41,
          0LL,
          (const struct FEATURE_ERROR *)v12,
          (int *)&v40,
          0LL,
          v33,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(62786322LL, &v41, 0LL, v12, &v40, 0LL, 0, 1LL);
      }
    }
  }
  v29 = __rdtsc();
  do
  {
    if ( v29 <= v3 )
    {
      break;
    }
    v31 = _InterlockedCompareExchange64(&Feature_CompositionMagnifier_Iter2__private_lastUsedTickCount, v29, v3);
    v30 = v3 == v31;
    v3 = v31;
  }
  while ( !v30 );
  return v12;
}
