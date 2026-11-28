/*
 * XREFs of ?destroy@?$sp_array_base@V?$sp_array_state@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@detail@boost@@@detail@boost@@UEAAXXZ @ 0x18014ACA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@?$sp_array_creator@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@V?$sp_array_base@V?$sp_array_state@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@detail@boost@@@detail@2@@detail@boost@@QEAA@AEBU?$noinit_adaptor@V?$allocator@D@std@@@2@_K@Z @ 0x180143DB4 (--$-0U-$noinit_adaptor@V-$allocator@D@std@@@boost@@@-$sp_array_creator@U-$noinit_adaptor@V-$allo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>::destroy(
        _QWORD *a1,
        __int64 a2)
{
  char v3[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  boost::detail::sp_array_creator<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>::sp_array_creator<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>(
    (__int64)v3,
    a2,
    a1[3]);
  (*(void (__fastcall **)(_QWORD *, _QWORD))*a1)(a1, 0LL);
  std::_Deallocate<16,0>(a1, 8 * v4);
}
