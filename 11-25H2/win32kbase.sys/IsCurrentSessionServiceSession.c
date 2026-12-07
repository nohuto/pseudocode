/*
 * XREFs of IsCurrentSessionServiceSession
 * Callers:
 *     ?CheckInitialSessions@@YAJXZ
 *     ?GetPsProcessWindowState@tagPROCESSINFO@@QEBA?AW4_PS_PROCESS_WINDOW_STATE@@W4GetWindowStatePolicy@1@@Z
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@PEBUtagPOINT@@@Z
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     _RegisterLogonProcess
 *     IsIMMEnabledSystem
 *     UpdateDelegationTargetForMouseInput
 * Callees:
 *     IsServiceSession
 *     W32GetCurrentWin32kSessionId
 */

_BOOL8 IsCurrentSessionServiceSession()
{
  int CurrentWin32kSessionId; // eax

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  return IsServiceSession(CurrentWin32kSessionId);
}
