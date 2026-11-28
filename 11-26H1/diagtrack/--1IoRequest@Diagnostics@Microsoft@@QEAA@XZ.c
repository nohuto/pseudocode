/*
 * XREFs of ??1IoRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CCC80
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800CCAE0 (-_Destroy@-$_Ref_count_obj2@VIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800CEA2C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 */

void __fastcall Microsoft::Diagnostics::IoRequest::~IoRequest(Microsoft::Diagnostics::IoRequest *this)
{
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ((char *)this + 80);
  std::vector<enum gsl::byte>::_Tidy((char *)this + 24);
}
