/*
 * XREFs of ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?DoQueuedSyncPaint@@YAXPEAUtagWND@@KPEAUtagTHREADINFO@@@Z
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?WindowPosAndStateApplied@NotifyShell@@YAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     HandleDisplayChangeForInactiveDesktops
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     xxxSendMessageCallback
 */

bool __fastcall SendNotifyMessageAlways(struct tagWND *a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5)
{
  bool result; // al
  _BYTE v8[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v9; // [rsp+58h] [rbp-10h]

  v9 = 0LL;
  v8[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v8);
  result = (unsigned int)xxxSendMessageCallback(a1, a2, 0LL, 1LL, 0, a5 & 1, (a5 >> 1) & 1) != 0;
  if ( v8[0] )
  {
    --*(_DWORD *)(v9 + 28);
  }
  return result;
}
