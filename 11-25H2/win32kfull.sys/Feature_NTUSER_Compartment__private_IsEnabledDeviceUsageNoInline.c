/*
 * XREFs of Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CoalesceMousePromotionEntry@@YAHAEBUtagPOINTER_INFO@@GAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?GenerateScrollInputMessages@InteractiveControlInput@@IEAAJPEAUtagWND@@I@Z
 *     ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?ParseInputReport@InteractiveControlInput@@QEAAJPEAEK@Z
 *     ?PopulateMousePromotionEntry@@YAXPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     ?PostButtonUpToWindowForIntercept@@YAXPEAUtagWND@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendMousePromotion@@YAXAEBUtagMOUSE_PROMOTION_ENTRY@@W4MouseInputDataProcessingOptions@@PEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 *     _GetPriorityClipboardFormat
 *     CheckForMessageAccessCrossIL
 *     EditionKeyEventLLHook
 *     EditionPostInputMessage
 *     EditionPostMouseMoveToQ
 *     EditionPostMouseWheelToForeground
 *     EditionPostRawMouseInputMessage
 *     EditionSynthesizeMouseWheel
 *     NtUserGetUpdatedClipboardFormats
 *     xxxHardErrorControl
 *     xxxInterSendMsgEx
 *     xxxSetThreadDesktop
 *     xxxSwitchDesktop
 *     xxxSystemTimerProc
 *     zzzAttachThreadInput
 * Callees:
 *     Feature_NTUSER_Compartment__private_IsEnabledFallback
 */

__int64 Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTUSER_Compartment__private_featureState & 0x10) != 0 )
  {
    return Feature_NTUSER_Compartment__private_featureState & 1;
  }
  else
  {
    return Feature_NTUSER_Compartment__private_IsEnabledFallback(
             (unsigned int)Feature_NTUSER_Compartment__private_featureState,
             3);
  }
}
