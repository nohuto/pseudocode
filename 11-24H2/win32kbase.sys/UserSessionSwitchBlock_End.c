/*
 * XREFs of ?UserSessionSwitchBlock_End@@YAXXZ
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOffMonitor
 *     PowerOnMonitor
 *     UserPowerStateCallout
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void UserSessionSwitchBlock_End(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v7; // [rsp+30h] [rbp+8h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v7);
  UserSessionState = W32GetUserSessionState(v1, v0);
  if ( (*(_DWORD *)(UserSessionState + 56432))-- == 1 )
  {
    *(_DWORD *)(UserSessionState + 56428) = 0;
  }
  if ( !v7 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v4, v3, v5);
  }
}
