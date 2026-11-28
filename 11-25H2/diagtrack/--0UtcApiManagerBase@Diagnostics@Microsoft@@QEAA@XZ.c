/*
 * XREFs of ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022F8BC
 * Callers:
 *     ??$make_unique@VAgentUtcApiManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VAgentUtcApiManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E94BC (--$make_unique@VAgentUtcApiManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgentU.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802393B8 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x18022F96C (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E82E0 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?AllocateDeviceOwnerSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E83D0 (-AllocateDeviceOwnerSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::UtcApiManagerBase *__fastcall Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase(
        Microsoft::Diagnostics::UtcApiManagerBase *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ApiServer::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::Diagnostics::ApiServer::AllocateAdminSid(this);
  Microsoft::Diagnostics::ApiServer::AllocateDeviceOwnerSid(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::UtcApiManagerBase::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManagerBase *)((char *)this + 64));
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 48);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 56);
  return this;
}
