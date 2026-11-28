/*
 * XREFs of ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C5C00
 * Callers:
 *     ??$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterFunction@Diagnostics@Microsoft@@@Z @ 0x1800C4974 (--$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterFunction@Dia.c)
 *     ??$?0AEAVScriptNodeType@@@?$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEAVScriptNodeType@@@Z @ 0x1800C49D4 (--$-0AEAVScriptNodeType@@@-$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AE.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800C5DD4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C5F08 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?4AEB_K$0A@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEB_K@Z @ 0x1802D4FA4 (--$-4AEB_K$0A@$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::FilterFunction::DeferredWorkState *__fastcall Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState(
        Microsoft::Diagnostics::FilterFunction::DeferredWorkState *this)
{
  std::wstring::wstring((_QWORD *)this + 1);
  *((_BYTE *)this + 40) = 0;
  *((_QWORD *)this + 6) = 0LL;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (_DWORD)this + 48,
    1,
    0,
    0,
    0LL);
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((char *)this + 56);
  *(_DWORD *)this = 0;
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64 const &,0,0>(
    (char *)this + 8,
    &unk_1803BEFA0);
  return this;
}
