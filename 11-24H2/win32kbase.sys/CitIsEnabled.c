/*
 * XREFs of ?CitIsEnabled@@YAEXZ
 * Callers:
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 *     ?CitpProcessForegroundChange@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@0@Z
 *     ?CitpResetTracking@@YAJXZ
 *     CitBackgroundMouseInput
 *     CitDisplayPowerChange
 *     CitDisplayRequestChange
 *     CitEnableKeyboardDelegation
 *     CitModerncoreShutdown
 *     CitProcessCallout
 *     CitSessionConnectChange
 *     CitSetInfo
 *     CitUserChange
 * Callees:
 *     <none>
 */

bool __fastcall CitIsEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20088) + 32LL) != 0LL;
}
