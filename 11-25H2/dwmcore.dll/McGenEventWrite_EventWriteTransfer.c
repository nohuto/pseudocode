/*
 * XREFs of McGenEventWrite_EventWriteTransfer
 * Callers:
 *     ??0CaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@PEAVCVisualTree@@MAEBUWICRect@@W4DXGI_FORMAT@@_K@Z
 *     ?_Add@CTreeDirty@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ActiveAnimationsTelemetry@CComposition@@IEAAXXZ
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?BeginCompositionFrame@CComposition@@IEAAJXZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?CalculateMoveRectHints@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@XZ
 *     ?Channel_CreateResource@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_CREATERESOURCE@@@Z
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?Clear@CD2DContext@@UEAAXPEBVID2DContextOwner@@AEBU_D3DCOLORVALUE@@@Z
 *     ?Clear@CDrawingContext@@UEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?ClearCaches@CComposition@@IEBA_NXZ
 *     ?CollectOcclusion@COcclusionContext@@AEAAJPEAVCOcclusionInfo@@PEAVCVisual@@@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@COverlaySwapChain@@UEAAJXZ
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?DispatchBatches@CKernelTransport@@UEAAJPEAVCComposition@@_K@Z
 *     ?Draw@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawCustomCallbackRendererInternal@CD2DContext@@AEAAJPEAUID2D1PrivateCompositorRenderer@@@Z
 *     ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DrawShape@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEBUID2D1Geometry@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?DxBltConsumedTelemetry@CWindowNode@@AEBAXPEAVCDrawingContext@@PEAVCGdiSpriteBitmap@@@Z
 *     ?DxFlipConsumedTelemetry@CWindowNode@@AEBAXPEAVCDrawingContext@@PEAVCCompositionSurfaceBitmap@@@Z
 *     ?EndDraw@CD2DContext@@AEAAJXZ
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?EndFrame@CSubDrawingContext@@AEAAX_N@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 *     ?FillShape@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEBUID2D1Geometry@@PEAUID2D1Brush@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?FlushOcclusionRects@COcclusionContext@@QEAAJXZ
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 *     ?GetBrushParameters@CEffectBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CMaskBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 *     ?IsCustomPresentDurationSupported@COverlayContext@@AEBA_NAEBVOverlayPlaneInfo@1@@Z
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 *     ?ManipulationThreadMain@CGlobalManipulationManager@@EEAAJXZ
 *     ?NotifyMidManipulationPropertyChange@CVisual@@AEAAXPEBVCMILMatrix@@@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAUD3D11_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 *     ?PreComputePreSubgraph@CBspPreComputeHelper@@QEAAJPEBVCVisualTree@@PEAVCVisual@@PEBV3@@Z
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 *     ?Present@CLegacySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 *     ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 *     ?ProcessScribbleFrame@CComputeScribbleScheduler@@AEAAJXZ
 *     ?ProcessSurfaceUpdate@CGlobalCompositionSurfaceInfo@@UEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 *     ?ProcessSurfaceUpdates@CGlobalSurfaceManager@@UEAAJXZ
 *     ?ProcessUpdate@CCompositionSurfaceBitmap@@UEAAJPEBVCResourceTable@@PEBUtagMILCMD_COMPOSITIONSURFACEBITMAP@@@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?RenderAndPresent@CHolographicInteropTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?Report@CProcessAttributionReporter@@QEAAXXZ
 *     ?RestoreState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 *     ?ScheduleCompositionPass@CScheduler@@QEAAXIW4CompositionReason@@@Z
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     ?UpdateAnimateResources@CComposition@@IEAAXXZ
 *     ?UpdateAnimateValues@CAnimation@@UEAA_NXZ
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateExpressions@CComposition@@QEAAXXZ
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 *     ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 *     ?WaitForWork@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@@Z
 *     _anonymous_namespace_::OutputCurrentFrameToEtw
 *     McTemplateU0_EventWriteTransfer
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0dd_EventWriteTransfer
 *     McTemplateU0dxt_EventWriteTransfer
 *     McTemplateU0f_EventWriteTransfer
 *     McTemplateU0ffff_EventWriteTransfer
 *     McTemplateU0nnn_EventWriteTransfer
 *     McTemplateU0nqq_EventWriteTransfer
 *     McTemplateU0nqqt_EventWriteTransfer
 *     McTemplateU0nqtqxxnnn_EventWriteTransfer
 *     McTemplateU0nqxxxq_EventWriteTransfer
 *     McTemplateU0nxnnn_EventWriteTransfer
 *     McTemplateU0pdsddt_EventWriteTransfer
 *     McTemplateU0ppqx_EventWriteTransfer
 *     McTemplateU0pq_EventWriteTransfer
 *     McTemplateU0pqnz_EventWriteTransfer
 *     McTemplateU0pqqNR2_EventWriteTransfer
 *     McTemplateU0pxffffffffffffffff_EventWriteTransfer
 *     McTemplateU0pxqtq_EventWriteTransfer
 *     McTemplateU0pxt_EventWriteTransfer
 *     McTemplateU0pxttt_EventWriteTransfer
 *     McTemplateU0pxxxq_EventWriteTransfer
 *     McTemplateU0pxxxqqq_EventWriteTransfer
 *     McTemplateU0qdffff_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 *     McTemplateU0qqpq_EventWriteTransfer
 *     McTemplateU0qqq_EventWriteTransfer
 *     McTemplateU0qqqff_EventWriteTransfer
 *     McTemplateU0qqqq_EventWriteTransfer
 *     McTemplateU0qqqqx_EventWriteTransfer
 *     McTemplateU0qqqqxx_EventWriteTransfer
 *     McTemplateU0qqqxx_EventWriteTransfer
 *     McTemplateU0qqqxxpp_EventWriteTransfer
 *     McTemplateU0qqt_EventWriteTransfer
 *     McTemplateU0qqtt_EventWriteTransfer
 *     McTemplateU0qqx_EventWriteTransfer
 *     McTemplateU0qqxqx_EventWriteTransfer
 *     McTemplateU0qttttt_EventWriteTransfer
 *     McTemplateU0qx_EventWriteTransfer
 *     McTemplateU0qxqNR2_EventWriteTransfer
 *     McTemplateU0qxqq_EventWriteTransfer
 *     McTemplateU0qxx_EventWriteTransfer
 *     McTemplateU0qxxxxn_EventWriteTransfer
 *     McTemplateU0s_EventWriteTransfer
 *     McTemplateU0t_EventWriteTransfer
 *     McTemplateU0tu_EventWriteTransfer
 *     McTemplateU0txqqxqx_EventWriteTransfer
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xd_EventWriteTransfer
 *     McTemplateU0xddddd_EventWriteTransfer
 *     McTemplateU0xdddddddd_EventWriteTransfer
 *     McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xf_EventWriteTransfer
 *     McTemplateU0xn_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 *     McTemplateU0xqdddd_EventWriteTransfer
 *     McTemplateU0xqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xqf_EventWriteTransfer
 *     McTemplateU0xqq_EventWriteTransfer
 *     McTemplateU0xqqdddd_EventWriteTransfer
 *     McTemplateU0xqqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xqqxqx_EventWriteTransfer
 *     McTemplateU0xqx_EventWriteTransfer
 *     McTemplateU0xqxt_EventWriteTransfer
 *     McTemplateU0xtnnn_EventWriteTransfer
 *     McTemplateU0xtnnnnnn_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 *     McTemplateU0xxdddddd_EventWriteTransfer
 *     McTemplateU0xxddffff_EventWriteTransfer
 *     McTemplateU0xxq_EventWriteTransfer
 *     McTemplateU0xxqf_EventWriteTransfer
 *     McTemplateU0xxqNR2_EventWriteTransfer
 *     McTemplateU0xxqq_EventWriteTransfer
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 *     McTemplateU0xxqqqxxqn_EventWriteTransfer
 *     McTemplateU0xxqqqxxqqqq_EventWriteTransfer
 *     McTemplateU0xxx_EventWriteTransfer
 *     McTemplateU0xxxq_EventWriteTransfer
 *     McTemplateU0xxxqNR3_EventWriteTransfer
 *     McTemplateU0xxxqqqqnnnqqq_EventWriteTransfer
 *     McTemplateU0xxxqqxqxqxqx_EventWriteTransfer
 *     McTemplateU0xxxx_EventWriteTransfer
 *     McTemplateU0xxxxq_EventWriteTransfer
 *     McTemplateU0xxxxxqqxqxqxqxq_EventWriteTransfer
 *     McTemplateU0zttq_EventWriteTransfer
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v7; // eax
  ULONG v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  if ( v5 )
  {
    UserData->Ptr = (ULONGLONG)v5;
    v7 = 2;
    v8 = *v5;
  }
  else
  {
    v7 = 0;
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v7;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
