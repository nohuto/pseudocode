/*
 * XREFs of ??1?$sp_array_result@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@V?$sp_array_base@V?$sp_array_state@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@detail@boost@@@detail@2@@detail@boost@@QEAA@XZ @ 0x180146E84
 * Callers:
 *     ??$allocate_shared_noinit@$$BY0A@DV?$allocator@D@std@@@boost@@YA?AV?$shared_ptr@$$BY0A@D@0@AEBV?$allocator@D@std@@_K@Z @ 0x1801457BC (--$allocate_shared_noinit@$$BY0A@DV-$allocator@D@std@@@boost@@YA-AV-$shared_ptr@$$BY0A@D@0@AEBV-.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall boost::detail::sp_array_result<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>::~sp_array_result<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 16) )
    std::_Deallocate<16,0>(*(void **)(a1 + 16), 8LL * *(_QWORD *)(a1 + 8));
}
