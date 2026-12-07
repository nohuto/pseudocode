/*
 * XREFs of RtlCopyFromUser
 * Callers:
 *     ?EffectHashesCompiled@CConnection@DirectComposition@@QEBA_NPEB_KI@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     NtCompositionSetDropTarget
 *     NtConfigureInputSpace
 *     NtDCompositionBeginFrame
 *     NtDCompositionCommitChannel
 *     NtDCompositionConfirmFrame
 *     NtDCompositionCreateBufferCollection
 *     NtDCompositionCreateChannel
 *     NtDCompositionDuplicateHandleToProcess
 *     NtDCompositionGetConnectionBatch
 *     NtDCompositionGetFrameLegacyTokens
 *     NtDCompositionGetFrameSurfaceUpdates
 *     NtDCompositionGetStatistics
 *     NtDCompositionGetTargetStatistics
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSendDwmLpcMessage
 *     NtDCompositionSetBlurredWallpaperSurface
 *     NtDCompositionTelemetrySetApplicationId
 *     NtDCompositionWaitForCompositorClock
 *     NtDesktopCaptureBits
 *     NtMITConfigureVirtualTouchpad
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSynthesizeKeyboardInput
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtSetPointerDeviceInputSpace
 *     NtUpdateInputSinkTransforms
 *     NtUserAddVisualIdentifier
 *     NtUserConfigureActivationObject
 *     NtUserCreateActivationObject
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserDestroyActivationObject
 *     NtUserDownlevelTouchpad
 *     NtUserGetExtendedPointerDeviceProperty
 *     NtUserGetInputContainerId
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserPostKeyboardInputMessage
 *     NtUserRemoveVisualIdentifier
 *     NtUserReportInertia
 *     NtUserSetDesktopVisualInputSink
 *     NtUserSetForegroundRedirectionForActivationObject
 *     NtUserSetManipulationInputTarget
 *     NtUserSystemParametersInfo
 *     RtlCopyFromUser$thunk$11487580757436585079
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

__int64 (*__fastcall RtlCopyFromUser(volatile void *Destination, volatile void *Source, size_t Length))(void)
{
  __int64 (*result)(void); // rax

  result = _uma_functions;
  if ( _uma_functions )
  {
    return (__int64 (*)(void))_uma_functions();
  }
  if ( Length )
  {
    ProbeForRead_0(Source, Length, 1u);
    return (__int64 (*)(void))RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
