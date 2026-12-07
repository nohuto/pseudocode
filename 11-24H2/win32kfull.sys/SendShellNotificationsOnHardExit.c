/*
 * XREFs of ?SendShellNotificationsOnHardExit@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?MarkActionForMoveSizeShellNotifications@@YAXPEAUMOVESIZEDATA@@PEAVCWindowAction@AdvancedWindowPos@@@Z
 *     ?xxxApply@CWindowAction@AdvancedWindowPos@@QEAA_NPEAUtagWND@@W4ApplyReason@2@@Z
 *     __security_check_cookie
 */

void __fastcall SendShellNotificationsOnHardExit(struct MOVESIZEDATA *a1)
{
  __int64 v2; // rdx
  _BYTE v3[184]; // [rsp+20h] [rbp-F8h] BYREF
  _BYTE v4[40]; // [rsp+D8h] [rbp-40h] BYREF

  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v3, 0);
  MarkActionForMoveSizeShellNotifications(a1, (struct AdvancedWindowPos::CWindowAction *)v3);
  AdvancedWindowPos::CWindowAction::xxxApply((__int64)v3, *((_QWORD *)a1 + 2), 0xAu);
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
    (CThreadLockedCurrentMonitorTopologyPtr *)v4,
    v2);
}
