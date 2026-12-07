/*
 * XREFs of ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 * Callees:
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 *     UHHeapFree
 */

__int64 __fastcall CUser::FilterSecurityOptions(HKEY *a1, ULONG a2, int a3)
{
  int v5; // esi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  CloudPCHelpers *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rdx
  CloudPCHelpers *v12; // rcx
  __int64 v13; // r8
  int *v14; // r9
  wil *v15; // rcx
  bool *v16; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v17; // r9
  unsigned __int16 *v19; // [rsp+30h] [rbp-10h] BYREF
  struct _FILETIME v20; // [rsp+38h] [rbp-8h] BYREF
  struct _WNF_STATE_NAME v21; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v22; // [rsp+88h] [rbp+48h] BYREF

  v21.Data[0] = a2;
  v22 = 0;
  v20 = 0LL;
  v19 = 0LL;
  v5 = 13311;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableLockWorkstation",
    0,
    (BYTE *)&v22);
  if ( v22 || CUser::IsLockWorkstationDisabled(a1) )
  {
    v5 = 13310;
  }
  v6 = v5 & 0xFFFFFFF7;
  if ( !(unsigned int)CUser::IsTaskMgrDisabled(a1) )
  {
    v6 = v5;
  }
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
    L"NoLogoff",
    0,
    (BYTE *)&v22);
  if ( v22 )
  {
    v6 &= ~2u;
  }
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
    L"NoClose",
    0,
    (BYTE *)&v22);
  if ( v22 )
  {
    v6 &= 0xFFFFFE0F;
  }
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableChangePassword",
    0,
    (BYTE *)&v22);
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisableChangePassword",
    v22,
    (BYTE *)&v22);
  if ( v22 || ((a3 - 4) & 0xFFFFFFFD) == 0 )
  {
    v6 &= ~4u;
  }
  if ( a3 == 5 && (unsigned int)CUser::GetPwdResetInfo((CUser *)a1, &v20, &v19) )
  {
    v6 &= ~4u;
  }
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableSwitchUserOption",
    0,
    (BYTE *)&v22);
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisableSwitchUserOption",
    v22,
    (BYTE *)&v22);
  if ( v22 )
  {
    v6 &= ~0x200u;
  }
  if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck(v8, v7, v9, v10)
    || (CUser::RegQueryDWORD(
          a1,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
          L"EnablePhysicalDeviceAccessOnCtrlAltDel",
          0,
          (BYTE *)&v22),
        !v22)
    || (CUser::RegQueryDWORD(
          a1,
          L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
          L"PhysicalDeviceAccessConfigured",
          0,
          (BYTE *)&v22),
        v22) )
  {
    v6 &= ~0x1000u;
  }
  if ( (v6 & 0x2000) != 0 )
  {
    if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck(v12, v11, v13, v14)
      || (LOBYTE(v21.Value) = 0, (int)wil::wnf_query_nothrow(v15, &v21, v16, v17) < 0)
      || !LOBYTE(v21.Value)
      || (CUser::RegQueryDWORD(
            a1,
            L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
            L"PhysicalDeviceAccessConfigured",
            0,
            (BYTE *)&v22),
          v22) )
    {
      v6 &= ~0x2000u;
    }
  }
  if ( v19 )
  {
    UHHeapFree((void **)&v19);
  }
  return v6;
}
