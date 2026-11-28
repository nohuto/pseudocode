/*
 * XREFs of ??0ServiceStatusFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029C600
 * Callers:
 *     ??$_Construct_in_place@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVServiceStatusFilterDef@Diagnostics@Microsoft@@@Z @ 0x18018C820 (--$_Construct_in_place@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVServiceSta.c)
 * Callees:
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002BA98 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x1801593B4 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::ServiceStatusFilterDef *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ServiceStatusFilterDef(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_WORD *)this + 8) = 2;
  *(_OWORD *)((char *)this + 24) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ServiceStatusFilterDef::`vftable';
  *(_OWORD *)((char *)this + 56) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 7LL;
  *((_WORD *)this + 28) = 0;
  *((_WORD *)this + 44) = 0;
  *(_QWORD *)((char *)this + 92) = 0LL;
  ____0W4EventOptions_wil____V___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z((_QWORD *)this + 13);
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::ServiceStatusFilterDef *)((char *)this + 112));
  return this;
}
