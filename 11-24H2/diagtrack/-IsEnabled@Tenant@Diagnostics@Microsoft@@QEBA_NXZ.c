/*
 * XREFs of ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C5824
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     _Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_5_::_lambda_1_::operator() @ 0x1800C56FC (_Microsoft--Diagnostics--HeartbeatManager--ResetHeartbeatInterval_--_5_--_lambda_1_--operator().c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5D5C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800C6DF0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::StartMdmListener_::_2_::_lambda_1_::operator() @ 0x1802E5AB4 (_Microsoft--Diagnostics--DevHealthMonTenant--StartMdmListener_--_2_--_lambda_1_--operator().c)
 *     ?NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802E61A0 (-NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E6310 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::Tenant::IsEnabled(Microsoft::Diagnostics::Tenant *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  Microsoft::Diagnostics::Tenant *v2; // rdi

  v1 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v2 = this;
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  LOBYTE(v2) = *((_BYTE *)v2 + 40);
  _Mtx_unlock(v1);
  return (char)v2;
}
