/*
 * XREFs of ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 * Callers:
 *     ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker@@QEAAXW4ScrollAxis@@MW4TrackerUpdateType@1@@Z
 *     ?InvalidateAnimationSources@CDataSourceReader@@QEAAXI@Z
 *     ?OnPlaybackRateChanged@CAnimationController@@QEAAXXZ
 *     ?ProcessDwmStarted@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_DWMSTARTED@@@Z
 *     ?ProcessSetComponents@CManipulationTransform@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MANIPULATIONTRANSFORM_SETCOMPONENTS@@@Z
 *     ?s_OnIdleAtFrameBegin@CInteractionTracker@@CAJPEAX@Z
 *     ?SetAnimatedProperty@CColorGradientStop@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CCompositionLight@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CDropShadow@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CViewBox@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetBlurRadius@CDropShadow@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetBlurRadiusMultiplier@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetBoundsStrokeStyleInvalidatingAnimatedProperty@CSpriteVectorShape@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetDirectionProperty@CCompositionLight@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetInnerConeAngle@CCompositionSpotLight@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetMaxBlurRadius@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMaxOpacity@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMaxPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetMaxScale@CInteractionTracker@@AEAAXM@Z
 *     ?SetMinBlurRadius@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMinOpacity@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMinPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetMinScale@CInteractionTracker@@AEAAXM@Z
 *     ?SetOpacityFalloff@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetOrientation@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetOriginOffsetProperty@CRadialGradientBrush@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetOuterConeAngle@CCompositionSpotLight@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetPlaybackRate@CKeyframeAnimation@@AEAAXM@Z
 *     ?SetPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@W4TrackerUpdateType@1@@Z
 *     ?SetPositionInertiaDecayRate@CInteractionTracker@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetProperty@CComponentTransform2D@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CComponentTransform3D@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CKeyframeAnimation@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CLinearGradientBrush@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CManipulationTransform@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CNineGridBrush@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetRelativeOffset@CVisual@@QEAAXMMM@Z
 *     ?SetRelativeSize@CVisual@@QEAAXMM@Z
 *     ?SetRenderStrokeStyleInvalidatingAnimatedProperty@CSpriteVectorShape@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetRotationAngle@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetRotationAxis@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetScale@CInteractionTracker@@AEAAXMW4TrackerUpdateType@1@@Z
 *     ?SetScaleInertiaDecayRate@CInteractionTracker@@AEAAXM@Z
 *     ?SetSourceOffset@CVisualSurface@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetSourceSize@CVisualSurface@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetTexcoordProperty@CRadialGradientBrush@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?Thunk_UpdateHoverPointer_141@?$IManipulation_Receive@VCManipulationManager@@@@SAJPEAXPEAPEAX@Z
 *     ?Update@CManipulation@@QEAAJPEAUManipulationData@@@Z
 *     ?UpdatePositionRoundingSuggestion@CInteractionTracker@@AEAAXXZ
 * Callees:
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

void __fastcall CResource::InvalidateAnimationSources(CResource *this, int a2)
{
  __int64 v2; // rax
  __int64 v4; // r14
  _RTL_GENERIC_TABLE *v5; // rcx
  unsigned int v6; // ebx
  char *v7; // rdi
  char *v8; // rax
  void *v9; // rbp
  char *v10; // rdx
  HANDLE ProcessHeap; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int Buffer; // [rsp+20h] [rbp-38h] BYREF
  LPVOID lpMem[2]; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+38h] [rbp-20h]
  int v17; // [rsp+40h] [rbp-18h]

  v2 = *((_QWORD *)this + 3);
  v4 = *(_QWORD *)(v2 + 928);
  if ( v4 == *(_QWORD *)(v2 + 936) )
  {
    v13 = v4 + 1;
    v4 = 1LL;
    if ( v13 )
    {
      v4 = v13;
    }
  }
  v5 = (_RTL_GENERIC_TABLE *)*((_QWORD *)this + 6);
  v6 = 0;
  v7 = 0LL;
  if ( v5 )
  {
    Buffer = a2;
    *(_OWORD *)lpMem = 0LL;
    v16 = 0LL;
    v17 = 0;
    v8 = (char *)RtlLookupElementGenericTable(v5, &Buffer);
    v9 = lpMem[0];
    v7 = v8;
    if ( lpMem[0] != lpMem[1] )
    {
      if ( lpMem[0] )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v9);
      }
      lpMem[0] = 0LL;
    }
  }
  v10 = v7 + 8;
  if ( !v7 )
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    if ( *((_DWORD *)v10 + 6) )
    {
      do
      {
        v12 = v6++;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 8 * v12) + 232LL) = v4;
      }
      while ( v6 < *((_DWORD *)v10 + 6) );
    }
    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
    CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 8u);
  }
}
