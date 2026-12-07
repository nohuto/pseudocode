/*
 * XREFs of ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 * Callers:
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserEnableTouchPad
 *     NtUserSetDisplayConfig
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 */

char __fastcall UIPrivilegeIsolation::MeetsUIPIThreshold(UIPrivilegeIsolation *this, const struct UIPIAccessor *a2)
{
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 0;
  v3[0] = (_DWORD)a2;
  v3[2] = 0;
  return UIPrivilegeIsolation::CheckAccess(this, (const struct tagUIPI_INFO *)v3, 0);
}
