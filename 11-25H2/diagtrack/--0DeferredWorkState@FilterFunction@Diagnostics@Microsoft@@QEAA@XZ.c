/*
 * XREFs of ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002B7EC
 * Callers:
 *     ??$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YAXAEAVFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@Z @ 0x18018B0E0 (--$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YAXAEAVF.c)
 *     ??$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterFunction@Diagnostics@Microsoft@@@Z @ 0x18029F044 (--$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterFunction@Dia.c)
 * Callees:
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002BA98 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x180043558 (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::FilterFunction::DeferredWorkState *__fastcall Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState(
        Microsoft::Diagnostics::FilterFunction::DeferredWorkState *this)
{
  char *v2; // rbx

  v2 = (char *)this + 8;
  *(_OWORD *)((char *)this + 8) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 7LL;
  *((_WORD *)this + 4) = 0;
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
  if ( v2[32] != 2 )
  {
    std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(v2);
    v2[32] = 2;
  }
  *(_QWORD *)v2 = 0LL;
  return this;
}
