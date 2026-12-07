/*
 * XREFs of ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 * Callers:
 *     ?ForwardInputToISM@CKeyboardProcessor@@SAX_NGGGPEAXK0_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?ForwardInputToKeyboardOverrider@CKeyboardProcessor@@SAX_NGGGPEAXKGPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?NotifySystemSateChanged@CActivationObjectManager@@AEBAXPEBVCActivationObject@@W4ACTIVATION_OBJECT_NOTIFICATION_ACTION@@U_tagActivationObjectNotificationForegroundData@@@Z
 *     ?rimInvalidateInputs@@YAXPEAURIMDEV@@@Z
 *     ?SendInputStreamEndedMessage@CMouseProcessor@@AEBAXAEBVCMouseEvent@1@@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 *     ApiSetEditionHandleAndPostKeyEvent
 *     SendAppClipChanged
 *     SendCrosshairEnabledStatusChanged
 *     SendCrosshairPropertiesChanged
 *     SendMessageTo
 *     SendOrientationChanged
 *     SendPositionChanged
 *     SendVisibilityChanged
 *     SynchronizeContext
 * Callees:
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?SendCoreMessagingK@Win32k@InputTraceLogging@@SAXW4_MIT_ENDPOINT@@@Z
 *     CoreMsgSend
 */

__int64 __fastcall InputExtensibilityCallout::CoreMsgSendMessage(__int64 a1, int a2, const void *a3, unsigned int a4)
{
  __int64 v5; // rsi
  void *v8; // rdi
  __int64 v9; // r8
  char v10; // dl

  v5 = a2;
  v8 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 8), 0);
  if ( InputExtensibilityCallout::_CanSendMessageToDestinationInternal(a1, (unsigned int)v5, v9) )
  {
    InputTraceLogging::Win32k::SendCoreMessagingK(v5);
    v8 = *(void **)(a1 + 40 * v5 + 24);
  }
  ExReleasePushLockSharedEx((PULONG_PTR)(a1 + 8), 0);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    return CoreMsgSend(v8, v10, a3, a4);
  }
  else
  {
    return 2147946717LL;
  }
}
