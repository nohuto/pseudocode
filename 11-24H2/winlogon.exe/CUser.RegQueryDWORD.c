/*
 * XREFs of ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CUser::RegQueryDWORD(
        HKEY *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        BYTE *lpData)
{
  unsigned __int32 v7; // edi
  DWORD cbData; // [rsp+34h] [rbp-24h] BYREF
  DWORD Type; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF

  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v7 = RegOpenKeyExW(this[29], a2, 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
    if ( !v7 && Type != 4 )
    {
      v7 = 2;
    }
  }
  if ( v7 )
  {
    *(_DWORD *)lpData = a4;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v7;
}
