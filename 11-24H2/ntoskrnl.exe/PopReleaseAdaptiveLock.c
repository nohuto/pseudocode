/*
 * XREFs of PopReleaseAdaptiveLock
 * Callers:
 *     PopActiveLockScreenPowerRequest
 *     PopAdaptiveGetBootIsSystemInitiated
 *     PopAdaptiveGetBootIsUnattended
 *     PopAdaptiveGetBootTargetSystemState
 *     PopAdaptiveGetSessionState
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 *     PopAdaptivePowerSettingCallback
 *     PopAdaptiveSetSystemInitiatedRebootTargetStateOverride
 *     PopAdaptiveWnfCallback
 *     PopIsLockConsoleTimeoutActive
 *     PopSessionConnectionChange
 *     PopSessionConnectionChangeV2
 *     PopSessionWinlogonNotification
 *     PopSetDisplayStatus
 *     PopUserPresenceHostStateChange
 * Callees:
 *     __security_check_cookie
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PopDispatchStateCallout
 *     PopSendSessionInfo
 */

void PopReleaseAdaptiveLock()
{
  char v0; // bl
  int v1; // edi
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v5[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v6; // [rsp+48h] [rbp-30h]
  GUID v7; // [rsp+50h] [rbp-28h] BYREF
  int v8; // [rsp+60h] [rbp-18h]

  v0 = PopAdaptiveContext;
  v1 = dword_140F08358;
  PopAdpmLockThread = 0LL;
  DWORD1(v5[0]) = 0;
  ExReleaseResourceLite(&PopAdpmLock);
  KeLeaveCriticalRegion();
  if ( v0 )
  {
    v8 = 0;
    v7 = GUID_ADAPTIVE_SESSION_STATE_CHANGED;
    PopSendSessionInfo(v1, v2, v3, (__int64)&v7);
    v4 = v1;
    v6 = 7LL;
    memset(v5, 0, sizeof(v5));
    PopDispatchStateCallout((__int64)v5, (__int64)&v4);
  }
}
