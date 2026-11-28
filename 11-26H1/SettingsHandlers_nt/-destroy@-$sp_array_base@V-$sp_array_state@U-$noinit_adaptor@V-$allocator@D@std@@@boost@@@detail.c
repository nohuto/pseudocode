/*
 * XREFs of ?destroy@?$sp_array_base@V?$sp_array_state@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@detail@boost@@@detail@boost@@UEAAXXZ @ 0x1800EF5E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>::destroy(
        _QWORD *a1)
{
  __int64 v2; // rbx

  v2 = a1[3] + 39LL;
  (*(void (__fastcall **)(_QWORD *, _QWORD))*a1)(a1, 0LL);
  std::_Deallocate<16>(a1, v2 & 0xFFFFFFFFFFFFFFF8uLL);
}
