/*
 * XREFs of ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x140094D48
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14009B708 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x14002E680 (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14002EA20 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002EB10 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14002F754 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x140030434 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD@@@details@wil@@QEAA_NXZ @ 0x140085F80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCA.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x140097E00 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

__int64 __fastcall CUser::FilterSecurityOptions(HKEY *a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rdx
  CloudPCHelpers *v7; // rcx
  wil *v8; // rcx
  bool *v9; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v10; // r9
  unsigned __int16 *v12; // [rsp+30h] [rbp-10h] BYREF
  struct _FILETIME v13; // [rsp+38h] [rbp-8h] BYREF
  struct _WNF_STATE_NAME v14; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0;
  v4 = a2;
  v13 = 0LL;
  v12 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"DisableLockWorkstation",
      0,
      (BYTE *)&v15);
    if ( v15 || CUser::IsLockWorkstationDisabled((CUser *)a1) )
      v4 &= ~1u;
  }
  if ( (v4 & 8) != 0 && (unsigned int)CUser::IsTaskMgrDisabled((CUser *)a1) )
    v4 &= ~8u;
  if ( (v4 & 2) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      (const WCHAR *)L"NoLogoff",
      0,
      (BYTE *)&v15);
    if ( v15 )
      v4 &= ~2u;
  }
  if ( (v4 & 0x1F0) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      (const WCHAR *)L"NoClose",
      0,
      (BYTE *)&v15);
    if ( v15 )
      v4 &= 0xFFFFFE0F;
  }
  if ( (v4 & 4) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"DisableChangePassword",
      0,
      (BYTE *)&v15);
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisableChangePassword",
      v15,
      (BYTE *)&v15);
    if ( v15 || ((a3 - 4) & 0xFFFFFFFD) == 0 )
      v4 &= ~4u;
    if ( a3 == 5 && (unsigned int)CUser::GetPwdResetInfo((CUser *)a1, &v13, &v12) )
      v4 &= ~4u;
  }
  if ( (v4 & 0x200) != 0 )
  {
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"DisableSwitchUserOption",
      0,
      (BYTE *)&v15);
    CUser::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisableSwitchUserOption",
      v15,
      (BYTE *)&v15);
    if ( v15 )
      v4 &= ~0x200u;
  }
  if ( (v4 & 0x1000) != 0 )
  {
    if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck((CloudPCHelpers *)a1, a2)
      || (CUser::RegQueryDWORD(
            a1,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
            L"EnablePhysicalDeviceAccessOnCtrlAltDel",
            0,
            (BYTE *)&v15),
          !v15)
      || (CUser::RegQueryDWORD(
            a1,
            L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
            L"PhysicalDeviceAccessConfigured",
            0,
            (BYTE *)&v15),
          v15) )
    {
      v4 &= ~0x1000u;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::GetImpl'::`2'::impl) )
  {
    if ( (v4 & 0x2000) != 0 )
    {
      if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck(v7, v6)
        || (LOBYTE(v14.Data[0]) = 0, wil::wnf_query_nothrow(v8, &v14, v9, v10) < 0)
        || !LOBYTE(v14.Data[0])
        || (CUser::RegQueryDWORD(
              a1,
              L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
              L"PhysicalDeviceAccessConfigured",
              0,
              (BYTE *)&v15),
            v15) )
      {
        v4 &= ~0x2000u;
      }
    }
  }
  if ( v12 )
    UHHeapFree((void **)&v12);
  return v4;
}
