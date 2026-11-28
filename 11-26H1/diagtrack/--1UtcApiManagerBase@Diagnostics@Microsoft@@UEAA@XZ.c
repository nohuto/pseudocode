/*
 * XREFs of ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x180242360
 * Callers:
 *     ??1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180241C94 (--1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GUtcApiManagerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180276810 (--_GUtcApiManagerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027EF10 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$0 @ 0x18037A12E (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$0.c)
 *     _std::make_unique_Microsoft::Diagnostics::AgentUtcApiManager_0__::_1_::dtor$2 @ 0x18037E0BB (_std--make_unique_Microsoft--Diagnostics--AgentUtcApiManager_0__--_1_--dtor$2.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800CEA2C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManagerBase::~UtcApiManagerBase(wil::details **this, void *a2)
{
  void *v3; // rdx

  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    this + 7,
    a2);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    this + 6,
    v3);
  Microsoft::Diagnostics::ApiServer::~ApiServer((Microsoft::Diagnostics::ApiServer *)this);
}
