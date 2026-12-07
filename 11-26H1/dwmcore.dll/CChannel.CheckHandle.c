/*
 * XREFs of ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?AnimationSetTrigger@CChannel@@UEAAJII@Z
 *     ?AnimationTriggerTrigger@CChannel@@UEAAJI_K@Z
 *     ?AnimationUpdateBeginTime@CChannel@@UEAAJI_K0@Z
 *     ?AnimationUpdatePrimitives@CChannel@@UEAAJIPEBUDwmAnimationPrimitive@@I@Z
 *     ?BaseAnimationAddBinding@CChannel@@UEAAJIIW4Enum@DwmResourceProperty@@@Z
 *     ?BaseAnimationRemoveBinding@CChannel@@UEAAJIIW4Enum@DwmResourceProperty@@@Z
 *     ?CaptureControllerSetCaptureState@CChannel@@UEAAJI_N@Z
 *     ?CaptureControllerSetContentOffset@CChannel@@UEAAJIHH@Z
 *     ?CaptureControllerSetContentSize@CChannel@@UEAAJINN@Z
 *     ?CaptureControllerSetDefaultSDRBoost@CChannel@@UEAAJIM@Z
 *     ?CaptureControllerSetReferenceVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetRootVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetSuspendOnScreenOff@CChannel@@UEAAJI_N@Z
 *     ?CaptureControllerSetSwapChainHostVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetTransform@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetWindowInfos@CChannel@@UEAAJIPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?CombinedGeometryUpdate@CChannel@@UEAAJIW4Enum@MilCombineMode@@II@Z
 *     ?CursorVisualSetCursorId@CChannel@@UEAAJI_K@Z
 *     ?CursorVisualSetIsHardwareCursorEnabled@CChannel@@UEAAJI_N@Z
 *     ?CursorVisualSetIsSynchronized@CChannel@@UEAAJI_N@Z
 *     ?CursorVisualSetPosition@CChannel@@UEAAJIHH@Z
 *     ?CursorVisualSetUpdateEvent@CChannel@@UEAAJIPEAX@Z
 *     ?IndirectSwapchainRenderTargetUnregister@CChannel@@UEAAJI@Z
 *     ?IndirectSwapchainRenderTargetUpdateTargetBounds@CChannel@@UEAAJIIIII@Z
 *     ?MagnifierRenderTargetCreate@CChannel@@UEAAJI_KAEBUMAGN_ADAPTERTEXTURES@@@Z
 *     ?MagnifierRenderTargetSetColorTransform@CChannel@@UEAAJIAEBUMilColorTransform@@@Z
 *     ?MagnifierRenderTargetSetFilterList@CChannel@@UEAAJII@Z
 *     ?MagnifierRenderTargetSetResampleMode@CChannel@@UEAAJIW4Enum@CompositionResampleMode@@@Z
 *     ?MagnifierRenderTargetSetTransform@CChannel@@UEAAJII@Z
 *     ?MagnifierRenderTargetUpdate@CChannel@@UEAAJIAEBUMAGN_ADAPTERTEXTURES@@@Z
 *     ?MatrixTransform3DUpdate@CChannel@@UEAAJIAEBU_D3DMATRIX@@@Z
 *     ?PartitionSetCursor@CChannel@@UEAAJI_N0HH@Z
 *     ?PartitionSetExcludeFromDDA@CChannel@@UEAAJI_N@Z
 *     ?RedirectVisualSetRedirectedVisual@CChannel@@UEAAJII@Z
 *     ?RenderTargetSetRoot@CChannel@@UEAAJII@Z
 *     ?RgnGeometryUpdate@CChannel@@UEAAJIPEBUtagRECT@@IHH@Z
 *     ?RotateTransformUpdate@CChannel@@UEAAJINNN@Z
 *     ?ScaleTransformUpdate@CChannel@@UEAAJINNNN@Z
 *     ?SyncIndirectSwapchainRenderTargetCreate@CChannel@@UEAAJIPEAXU_LUID@@I@Z
 *     ?SyncLegacyVisualCaptureRenderTargetCaptureBits@CChannel@@UEAAJIIMHHHH_KPEAW4DXGI_FORMAT@@PEAPEAX@Z
 *     ?SyncMagnifierRenderTargetCaptureBits@CChannel@@UEAAJIII_KU?$TMILFlagsEnum@W4FlagsEnum@MilRenderPassFlags@@@@AEBUMAGN_UPDATE_TEXTURES_PARAM@@@Z
 *     ?Transform3DGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?TransformGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?TranslateTransformUpdate@CChannel@@UEAAJINN@Z
 *     ?VisualGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?VisualSetBlurredWallpaperSurface@CChannel@@UEAAJIIPEBUtagRECT@@@Z
 *     ?VisualSetColorTransform@CChannel@@UEAAJIAEBUMilColorTransform@@@Z
 *     ?VisualSetExcludeSubtree@CChannel@@UEAAJI_N@Z
 *     ?VisualSetOptions@CChannel@@UEAAJI_N00@Z
 *     ?VisualSetPassiveUpdateMode@CChannel@@UEAAJI_N@Z
 *     ?VisualSetResampleMode@CChannel@@UEAAJIW4Enum@CompositionResampleMode@@@Z
 *     ?VisualTopLevelNode@CChannel@@UEAAJIPEAUHWND__@@_N@Z
 *     ?WindowNodeInitialize@CChannel@@UEAAJIPEAUHWND__@@PEAUHSPRITE__@@K_K@Z
 *     ?WindowNodeSetIsComposeOnce@CChannel@@UEAAJI_N@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

__int64 __fastcall CChannel::CheckHandle(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r10
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( !a2 )
  {
    goto LABEL_9;
  }
  if ( a2 > (unsigned __int64)((*(_QWORD *)(a1 + 24) - v3) >> 4) )
  {
    goto LABEL_9;
  }
  if ( !*(_DWORD *)(v3 + 16LL * (a2 - 1)) )
  {
    goto LABEL_9;
  }
  result = *(unsigned int *)(v3 + 16LL * (a2 - 1) + 4);
  if ( !(_DWORD)result )
  {
    goto LABEL_9;
  }
  if ( a3 )
  {
    while ( (unsigned int)result < 0xA4 )
    {
      if ( (_DWORD)result == a3 )
      {
        return result;
      }
      result = *((unsigned int *)&byte_180389060 + result);
    }
LABEL_9:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2106LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(2LL * (a2 - 1)));
  }
  return result;
}
