/*
 * XREFs of _std::vector_std::pair__GUID__GUID__std::allocator_std::pair__GUID__GUID_____::_Emplace_reallocate_std::pair__GUID__GUID____::_1_::catch$0 @ 0x18037133D
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair__GUID__GUID__std::allocator_std::pair__GUID__GUID_____::_Emplace_reallocate_std::pair__GUID__GUID____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 88), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a2 + 80)));
  throw;
}
