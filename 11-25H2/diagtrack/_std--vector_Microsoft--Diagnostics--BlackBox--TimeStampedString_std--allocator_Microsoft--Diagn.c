/*
 * XREFs of _std::vector_Microsoft::Diagnostics::BlackBox::TimeStampedString_std::allocator_Microsoft::Diagnostics::BlackBox::TimeStampedString___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x18036B323
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801984C4 (--$_Destroy_range@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YA.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::BlackBox::TimeStampedString_std::allocator_Microsoft::Diagnostics::BlackBox::TimeStampedString___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
    *(_QWORD *)(a2 + 120),
    *(_QWORD *)(a2 + 104));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(48LL * *(_QWORD *)(a2 + 112)));
  throw;
}
