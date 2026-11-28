/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector______::_1_::catch$0 @ 0x18037AF3C
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180198500 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delet.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
    *(__int64 (__fastcall *****)(_QWORD, __int64))(a2 + 112),
    *(__int64 (__fastcall *****)(_QWORD, __int64))(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a2 + 120)));
  throw;
}
