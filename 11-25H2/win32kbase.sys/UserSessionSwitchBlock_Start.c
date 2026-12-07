/*
 * XREFs of ?UserSessionSwitchBlock_Start@@YAJXZ
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOffMonitor
 *     PowerOnMonitor
 *     UserPowerInfoCallout
 *     UserPowerStateCallout
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 */

__int64 UserSessionSwitchBlock_Start(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  ULONG ActiveConsoleId; // edi
  unsigned int v9; // edi
  char v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h]

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v11);
  if ( v11 && *(_DWORD *)(W32GetUserGdiSessionState(v1) + 36) )
  {
    v12 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 228);
  }
  UserSessionState = W32GetUserSessionState(v1, v0);
  v5 = UserSessionState;
  v6 = *(unsigned int *)(UserSessionState + 56432);
  if ( (int)v6 > 0 )
  {
    v7 = (unsigned int)(v6 + 1);
    *(_DWORD *)(UserSessionState + 56432) = v7;
LABEL_10:
    v9 = 0;
    goto LABEL_12;
  }
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v6) + 36) )
  {
    ActiveConsoleId = RtlGetActiveConsoleId();
    if ( ActiveConsoleId == (unsigned int)W32GetCurrentWin32kSessionId() && !*(_DWORD *)(v5 + 56428) )
    {
      ++*(_DWORD *)(v5 + 56432);
      *(_DWORD *)(v5 + 56428) = 1;
      goto LABEL_10;
    }
  }
  v9 = -1073086428;
LABEL_12:
  if ( !v11 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v7, v3, v4);
  }
  return v9;
}
