/*
 * XREFs of ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD@@@details@wil@@QEAA_NXZ
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 *     UHHeapFree
 */

__int64 __fastcall CUser::FilterSecurityOptions(HKEY *a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // esi
  unsigned int v5; // ebx
  __int64 v7; // rdx
  CloudPCHelpers *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  wil *v11; // rcx
  bool *v12; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v13; // r9
  unsigned __int16 *v15; // [rsp+30h] [rbp-10h] BYREF
  struct _FILETIME v16; // [rsp+38h] [rbp-8h] BYREF
  struct _WNF_STATE_NAME v17; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+38h] BYREF

  v4 = a3;
  v18 = 0;
  v5 = a2;
  v16 = 0LL;
  v15 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"DisableLockWorkstation",
      0,
      (BYTE *)&v18);
    if ( v18 || CUser::IsLockWorkstationDisabled(a1) )
    {
      v5 &= ~1u;
    }
  }
  if ( (v5 & 8) != 0 && (unsigned int)CUser::IsTaskMgrDisabled(a1) )
  {
    v5 &= ~8u;
  }
  if ( (v5 & 2) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"NoLogoff",
      0,
      (BYTE *)&v18);
    if ( v18 )
    {
      v5 &= ~2u;
    }
  }
  if ( (v5 & 0x1F0) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"NoClose",
      0,
      (BYTE *)&v18);
    if ( v18 )
    {
      v5 &= 0xFFFFFE0F;
    }
  }
  if ( (v5 & 4) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"DisableChangePassword",
      0,
      (BYTE *)&v18);
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisableChangePassword",
      v18,
      (BYTE *)&v18);
    if ( v18 || ((v4 - 4) & 0xFFFFFFFD) == 0 )
    {
      v5 &= ~4u;
    }
    if ( v4 == 5 && (unsigned int)CUser::GetPwdResetInfo((CUser *)a1, &v16, &v15) )
    {
      v5 &= ~4u;
    }
  }
  if ( (v5 & 0x200) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"DisableSwitchUserOption",
      0,
      (BYTE *)&v18);
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisableSwitchUserOption",
      v18,
      (BYTE *)&v18);
    if ( v18 )
    {
      v5 &= ~0x200u;
    }
  }
  if ( (v5 & 0x1000) != 0 )
  {
    if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck((CloudPCHelpers *)a1, a2, a3, a4)
      || (CUser::RegQueryDWORD(
            a1,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
            L"EnablePhysicalDeviceAccessOnCtrlAltDel",
            0,
            (BYTE *)&v18),
          !v18)
      || (CUser::RegQueryDWORD(
            a1,
            L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
            L"PhysicalDeviceAccessConfigured",
            0,
            (BYTE *)&v18),
          v18) )
    {
      v5 &= ~0x1000u;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::GetImpl'::`2'::impl) )
  {
    if ( (v5 & 0x2000) != 0 )
    {
      if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck(v8, v7, v9, v10)
        || (LOBYTE(v17.Value) = 0, (int)wil::wnf_query_nothrow(v11, &v17, v12, v13) < 0)
        || !LOBYTE(v17.Value)
        || (CUser::RegQueryDWORD(
              a1,
              L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
              L"PhysicalDeviceAccessConfigured",
              0,
              (BYTE *)&v18),
            v18) )
      {
        v5 &= ~0x2000u;
      }
    }
  }
  if ( v15 )
  {
    UHHeapFree((void **)&v15);
  }
  return v5;
}
