/*
 * XREFs of UserNotifyUniversalScaleFactorChanged
 * Callers:
 *     DrvDisplayConfigSetScaleFactorOverride
 * Callees:
 *     GreIncrementDisplaySettingsUniqueness
 *     W32GetCurrentWin32kSessionId
 *     xxxResetDisplayDevice
 *     xxxSendNotifyMessage
 */

__int64 UserNotifyUniversalScaleFactorChanged()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  SID ExplicitScope; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = W32GetCurrentWin32kSessionId();
  ZwUpdateWnfStateData(&WNF_SPI_LOGICALDPIOVERRIDE, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
  GreIncrementDisplaySettingsUniqueness(v1, v0, v2, v3);
  xxxSendNotifyMessage(v4, 26LL, 159LL, v5);
  ExplicitScope.SubAuthority[0] = 0;
  UserSessionState = W32GetUserSessionState(v7, v6);
  return xxxResetDisplayDevice(*(_QWORD *)(UserSessionState + 20328), (struct _LUID *)ExplicitScope.SubAuthority, 0LL);
}
