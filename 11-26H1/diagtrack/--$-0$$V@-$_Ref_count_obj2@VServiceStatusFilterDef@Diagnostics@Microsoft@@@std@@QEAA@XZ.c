/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801EF780
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18001A270 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0ITriggerFilterDef@Diagnostics@Microsoft@@QEAA@VFilterType@12@@Z @ 0x18001AA84 (--0ITriggerFilterDef@Diagnostics@Microsoft@@QEAA@VFilterType@12@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x1800C56DC (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C5F08 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>(
        __int64 a1)
{
  __int64 v2; // rbx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>::`vftable';
  v2 = a1 + 16;
  v5 = a1 + 16;
  Microsoft::Diagnostics::ITriggerFilterDef::ITriggerFilterDef(a1 + 16, 2);
  *(_QWORD *)v2 = &Microsoft::Diagnostics::ServiceStatusFilterDef::`vftable';
  std::wstring::wstring((_QWORD *)(v2 + 56));
  *(_WORD *)(v2 + 88) = 0;
  *(_QWORD *)(v2 + 92) = 0LL;
  v4 = 1;
  ____0W4EventOptions_wil____V___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z(
    (_QWORD *)(v2 + 104),
    &v4);
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((std::_Mutex_base *)(v2 + 112));
  return a1;
}
