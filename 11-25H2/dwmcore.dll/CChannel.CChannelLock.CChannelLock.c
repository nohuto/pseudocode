/*
 * XREFs of ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 * Callers:
 *     ?AnimationSetTrigger@CChannel@@UEAAJII@Z
 *     ?AnimationUpdateBeginTime@CChannel@@UEAAJI_K0@Z
 *     ?BaseAnimationRemoveBinding@CChannel@@UEAAJIIW4Enum@DwmResourceProperty@@@Z
 *     ?CaptureControllerSetCaptureState@CChannel@@UEAAJI_N@Z
 *     ?CaptureControllerSetContentOffset@CChannel@@UEAAJIHH@Z
 *     ?CaptureControllerSetContentSize@CChannel@@UEAAJINN@Z
 *     ?CaptureControllerSetDefaultSDRBoost@CChannel@@UEAAJIM@Z
 *     ?CaptureControllerSetReferenceVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetRootVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetSuspendOnScreenOff@CChannel@@UEAAJI_N@Z
 *     ?CaptureControllerSetTransform@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetWindowInfos@CChannel@@UEAAJIPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?ColorTransformResourceUpdate@CChannel@@UEAAJIAEBUMilColorTransform@@@Z
 *     ?CreateSharedResource@CChannel@@UEAAJW4Enum@DwmResourceType@@PEAIPEAPEAX@Z
 *     ?CursorVisualSetCursorId@CChannel@@UEAAJI_K@Z
 *     ?CursorVisualSetIsHardwareCursorEnabled@CChannel@@UEAAJI_N@Z
 *     ?CursorVisualSetIsSynchronized@CChannel@@UEAAJI_N@Z
 *     ?CursorVisualSetPosition@CChannel@@UEAAJIHH@Z
 *     ?CursorVisualSetUpdateEvent@CChannel@@UEAAJIPEAX@Z
 *     ?GaussianBlurEffectUpdate@CChannel@@UEAAJIMII@Z
 *     ?HolographicInteropTextureSetRoot@CChannel@@UEAAJII@Z
 *     ?IndirectSwapchainRenderTargetUnregister@CChannel@@UEAAJI@Z
 *     ?MagnifierRenderTargetCreate@CChannel@@UEAAJI_KAEBUMAGN_ADAPTERTEXTURES@@@Z
 *     ?MagnifierRenderTargetSetColorTransform@CChannel@@UEAAJII@Z
 *     ?MagnifierRenderTargetSetResampleMode@CChannel@@UEAAJIW4Enum@CompositionResampleMode@@@Z
 *     ?MagnifierRenderTargetSetTransform@CChannel@@UEAAJII@Z
 *     ?MagnifierRenderTargetUpdate@CChannel@@UEAAJIAEBUMAGN_ADAPTERTEXTURES@@@Z
 *     ?MatrixTransform3DUpdate@CChannel@@UEAAJIAEBU_D3DMATRIX@@@Z
 *     ?PartitionSetCurrentMmTask@CChannel@@UEAAJAEBUDWM_MMTASK@@@Z
 *     ?PartitionSetExcludeFromDDA@CChannel@@UEAAJI_N@Z
 *     ?PartitionSetMagnifier@CChannel@@UEAAJI_N@Z
 *     ?RenderTargetSetRoot@CChannel@@UEAAJII@Z
 *     ?RotateTransformUpdate@CChannel@@UEAAJINNN@Z
 *     ?SyncFlush@CChannel@@UEAAJXZ
 *     ?SyncIndirectSwapchainRenderTargetCreate@CChannel@@UEAAJIPEAXU_LUID@@I@Z
 *     ?Transform3DGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?TranslateTransformUpdate@CChannel@@UEAAJINN@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CChannel::CChannelLock *__fastcall CChannel::CChannelLock::CChannelLock(
        CChannel::CChannelLock *this,
        struct CChannel *a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 1) = v3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
  return this;
}
