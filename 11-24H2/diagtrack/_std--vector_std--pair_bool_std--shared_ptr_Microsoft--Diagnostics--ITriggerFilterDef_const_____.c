/*
 * XREFs of _std::vector_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_____std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const________::_Emplace_reallocate_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_______::_1_::catch$0 @ 0x18035B497
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@QEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800A9798 (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Micros.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_____std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const________::_Emplace_reallocate_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(24LL * *(_QWORD *)(a2 + 120)));
  throw;
}
