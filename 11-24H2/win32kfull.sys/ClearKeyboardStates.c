/*
 * XREFs of ClearKeyboardStates
 * Callers:
 *     ?UpdateKeyboardStateOnDesktopSwitch@@YAXW4InputDesktopTransition@@@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ClearCachedHotkeyModifiers@@YAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?xxxCompletePendingCopilotKeyBreak@@YA_NW4CopilotBreakAction@@@Z
 *     Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline
 */

void ClearKeyboardStates()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 UserSessionState; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  v1 = 0LL;
  if ( (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline() )
  {
    v5[0] = 0;
    v6 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v5);
    xxxCompletePendingCopilotKeyBreak(0);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v5);
  }
  do
  {
    UserSessionState = W32GetUserSessionState(v0);
    *(_BYTE *)(UserSessionState + v1++ + 15356) &= 0xAAu;
  }
  while ( v1 < 64 );
  v3 = W32GetUserSessionState(v0);
  ++*(_DWORD *)(*(_QWORD *)(v3 + 21056) + 6988LL);
  ClearKeyboardToggleStates();
  ClearCachedHotkeyModifiers(v4);
}
