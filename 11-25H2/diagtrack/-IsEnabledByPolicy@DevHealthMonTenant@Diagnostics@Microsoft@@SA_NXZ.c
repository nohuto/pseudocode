/*
 * XREFs of ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x1800C8924
 * Callers:
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1800C7F7C (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E4E50 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18019C4E4 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

bool Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy(void)
{
  int PolicyInt; // eax
  int v1; // r8d
  int v2; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF

  if ( !(unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    return 0;
  v5 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"DeviceHealthMonitoring", L"AllowDeviceHealthMonitoring", &v5);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B0,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
      (const char *)(unsigned int)PolicyInt);
  if ( (unsigned int)dword_1804643B0 > 4
    && (qword_1804643C0 & 0x10000) != 0
    && (qword_1804643C8 & 0x10000) == qword_1804643C8 )
  {
    v6 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (unsigned int)&dword_1804643B0,
      (unsigned int)&unk_18040D511,
      v1,
      v2,
      (__int64)&v6);
  }
  return v5 != 0;
}
