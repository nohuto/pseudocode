/*
 * XREFs of UserNotifyDisplayChange
 * Callers:
 *     DrvEnableMDEV
 *     DxgkEngNotifyDisplayChange
 * Callees:
 *     DwmAsyncNotifyDisplayModeChange
 *     IsDwmAsyncNotifyDisplayModeChangeSupported
 *     ReferenceDwmApiPort
 */

NTSTATUS __fastcall UserNotifyDisplayChange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  SID ExplicitScope; // [rsp+50h] [rbp+8h] BYREF

  if ( (int)IsDwmAsyncNotifyDisplayModeChangeSupported(a1, a2, a3, a4) >= 0 )
  {
    v6 = ReferenceDwmApiPort(v4);
    DwmAsyncNotifyDisplayModeChange(v6, v7, v8, v9);
  }
  *(_DWORD *)&ExplicitScope.Revision = PsGetCurrentProcessSessionId();
  return ZwUpdateWnfStateData(&WNF_DX_DISPLAY_CONFIG_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
}
