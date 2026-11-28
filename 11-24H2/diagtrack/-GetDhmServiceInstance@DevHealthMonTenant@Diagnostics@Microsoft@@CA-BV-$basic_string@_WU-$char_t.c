/*
 * XREFs of ?GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017B084
 * Callers:
 *     ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017AEDC (-GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18019C644 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmServiceInstance(__int64 a1)
{
  int PolicyString; // eax
  const wchar_t *v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const wchar_t *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  if ( (unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    if ( (unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    {
      PolicyString = PolicyManager_GetPolicyString(
                       L"DeviceHealthMonitoring",
                       L"ConfigDeviceHealthMonitoringServiceInstance",
                       &v6);
      if ( PolicyString < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x100,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
          (const char *)(unsigned int)PolicyString);
    }
  }
  v3 = L"Default";
  if ( v6 )
    v3 = v6;
  std::wstring::wstring(a1, (__int64)v3);
  if ( v6 )
    PolicyManager_FreeStringValue();
  return a1;
}
