/*
 * XREFs of ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x14002E680
 * Callers:
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004E740 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x140094D48 (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002EB10 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 __fastcall CUser::IsTaskMgrDisabled(CUser *this)
{
  unsigned int v1; // ebx
  HKEY hKey[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int Data; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  v1 = 0;
  hKey[0] = 0LL;
  Type = 0;
  cbData = 0;
  Data = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20019u,
          hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey[0], L"DisableTaskMgr", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey[0]);
  }
  if ( Data )
    return 1;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          0,
          0x20019u,
          hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey[0], L"DisableTaskMgr", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey[0]);
  }
  if ( Data )
    return 1;
  CUser::RegQueryDWORD(this, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"DisableTaskMgr", 0, &Data);
  if ( Data )
    return 1;
  CUser::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisableTaskMgr",
    0,
    &Data);
  if ( Data )
    return 1;
  return v1;
}
