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
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  SID ExplicitScope; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = W32GetCurrentWin32kSessionId();
  ZwUpdateWnfStateData(&WNF_SPI_LOGICALDPIOVERRIDE, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
  GreIncrementDisplaySettingsUniqueness(v0);
  xxxSendNotifyMessage(v1, 26LL, 159LL, v2);
  ExplicitScope.SubAuthority[0] = 0;
  UserSessionState = W32GetUserSessionState(v4, v3);
  return xxxResetDisplayDevice(*(_QWORD *)(UserSessionState + 20328), (struct _LUID *)ExplicitScope.SubAuthority, 0LL);
}
