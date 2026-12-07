/*
 * XREFs of xxxSendTransformableMessage
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     ?xxxSendPosMessage@@YAXPEAUtagWND@@IPEAUtagWINDOWPOS@@@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 *     xxxBroadcastMessageEx
 *     xxxHandleWindowPosChanged
 *     xxxPerformTargetingWithinPwnd
 *     xxxScrollWindowEx
 *     xxxSendHelpMessage
 *     xxxSendSizeMessage
 *     xxxTranslateAccelerator
 * Callees:
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendTransformableMessage(struct tagWND *a1, unsigned int a2, __int64 a3, __int64 a4, int a5)
{
  return xxxSendTransformableMessageTimeout(a1, a2, 0, 0, 0LL, 1, a5);
}
