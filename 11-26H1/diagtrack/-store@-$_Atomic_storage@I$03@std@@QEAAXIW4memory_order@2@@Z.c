/*
 * XREFs of ?store@?$_Atomic_storage@I$03@std@@QEAAXIW4memory_order@2@@Z @ 0x1802D95EC
 * Callers:
 *     ?Release@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAIXZ @ 0x1802D83B0 (-Release@-$produce_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iterator@V-$_V.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x1802D96C4 (-unconditional_release_ref@-$com_ptr@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_i.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Atomic_storage<unsigned int,4>::store(_DWORD *a1)
{
  *a1 = 1;
}
