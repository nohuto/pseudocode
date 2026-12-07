/*
 * XREFs of ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?Execute@ShellHangDetection@@YAXXZ
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?WindowPosAndStateApplied@NotifyShell@@YAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     NtUserGetWindowTrackInfoAsync
 *     xxxInterSendMsgEx
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall IsThreadHung(const struct tagTHREADINFO *a1)
{
  char v2; // bl
  unsigned int v3; // esi
  __int64 v4; // rdx

  v2 = 0;
  v3 = *(_DWORD *)(W32GetUserSessionState(a1) + 56696);
  if ( !v3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 273);
  }
  v4 = *((_QWORD *)a1 + 61);
  if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(v4 + 20) > v3
    && (*(_DWORD *)(v4 + 16) & 0x1C07) == 0
    && !(unsigned int)PsGetThreadFreezeCount(*(_QWORD *)a1)
    && (*(_DWORD *)(*((_QWORD *)a1 + 58) + 12LL) & 0x40) == 0 )
  {
    return 1;
  }
  return v2;
}
