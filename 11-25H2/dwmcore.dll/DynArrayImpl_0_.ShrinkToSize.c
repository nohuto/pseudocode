/*
 * XREFs of ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 * Callers:
 *     ??1CAnimation@@UEAA@XZ
 *     ??1CBlurRenderingGraph@@EEAA@XZ
 *     ??1CBrush@@MEAA@XZ
 *     ??1CHolographicClient@@MEAA@XZ
 *     ??1CLegacySurfaceManager@@UEAA@XZ
 *     ??1CProjectedShadow@@MEAA@XZ
 *     ??1CScalar@@MEAA@XZ
 *     ?CalculateValueWorker@CScrollAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?Complete_RenderThread@CEffectCompilationTask@@AEAAXXZ
 *     ?Create@CPolygon@@SAJPEAV?$DynArray@UPoint@CPolygon@@$0A@@@PEAVCVisual@@PEAVCContent@@PEAVCMILMatrix@@MIW4Enum@MilBitmapBorderMode@@W46MilCompositingMode@@W46MilBitmapInterpolationMode@@_N7PEAUD2D_VECTOR_4F@@PEAPEAV1@@Z
 *     ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EndAnimation@CAnimation@@AEAAXXZ
 *     ?EnsureMetadataBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?FlushRoundTripRequests@CComposition@@AEAAXXZ
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 *     ?GetIntersectingRedrawRects@CTreeDirty@@QEBAXPEBVCOcclusionContext@@AEBUD2D_RECT_F@@_NPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?Initialize@CInteractionRoot@@QEAAJPEAUIManipulationContext@@_N@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CGradientBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?PerformQueuedRenderSnapshots@CComposition@@QEAAJXZ
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 *     ?PreComputePreSubgraph@CBspPreComputeHelper@@QEAAJPEBVCVisualTree@@PEAVCVisual@@PEBV3@@Z
 *     ?ProcessMessage@CHolographicClient@@AEAAXIPEAUIUnknown@@PEAX111@Z
 *     ?ProcessUpdateTable@CTableTransferEffect@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_TABLETRANSFEREFFECT_UPDATETABLE@@PEBXI@Z
 *     ?ReleaseBspPolygonList@CVisual@@IEAAXXZ
 *     ?ReleaseCurrentBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?ReleaseRenderTargetBitmaps@CRenderTargetBitmapCache@@IEAAXXZ
 *     ?ReleaseRenderTargets@COffScreenRenderTarget@@MEAAXXZ
 *     ?ReleaseResources@CEffectBrush@@AEAAXXZ
 *     ?RemoveAllTargets@CCompositionLight@@AEAAJW4LightBehavior@@@Z
 *     ?Reset@?$DynArray@UDwmAnimationTimeEventData@@$0A@@@QEAAXH@Z
 *     ?ResetPipeline@CScanPipeline@@MEAAXXZ
 *     ?ResetToStart@ClipPlaneIterator@@AEAAXXZ
 *     ?UnmapDeferredSharedSectionViews@CComposition@@IEAAXXZ
 *     ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 *     _anonymous_namespace_::SetArrayConfiguration_DwmMousewheelInteractionConfigurationPrimitive_
 *     _anonymous_namespace_::SetArrayConfiguration_DwmPenInteractionConfigurationPrimitive_
 *     _anonymous_namespace_::SetArrayConfiguration_DwmTouchInteractionConfigurationPrimitive_
 *     _anonymous_namespace_::SetArrayConfiguration_DwmTouchpadInteractionConfigurationPrimitive_
 * Callees:
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     memcpy_0
 */

void __fastcall DynArrayImpl<0>::ShrinkToSize(__int64 a1, unsigned int a2)
{
  void *v3; // rcx
  void *v4; // r9
  unsigned __int64 v5; // r8
  void *v6; // rdi
  int v7; // eax
  HANDLE ProcessHeap; // rax
  void *v9; // rax

  v3 = *(void **)a1;
  v4 = *(void **)(a1 + 8);
  if ( v3 != v4 )
  {
    v5 = a2 * (unsigned __int64)*(unsigned int *)(a1 + 24);
    if ( v5 <= 0xFFFFFFFF )
    {
      if ( *(_DWORD *)(a1 + 24) <= *(_DWORD *)(a1 + 16) )
      {
        memcpy_0(v4, v3, (unsigned int)v5);
        v6 = *(void **)a1;
        if ( *(_QWORD *)a1 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v6);
        }
        *(_QWORD *)a1 = *(_QWORD *)(a1 + 8);
        v7 = *(_DWORD *)(a1 + 16);
        goto LABEL_8;
      }
      v9 = DefaultHeap::Realloc(v3, (unsigned int)v5);
      if ( v9 )
      {
        *(_QWORD *)a1 = v9;
        v7 = *(_DWORD *)(a1 + 24);
LABEL_8:
        *(_DWORD *)(a1 + 20) = v7;
      }
    }
  }
}
