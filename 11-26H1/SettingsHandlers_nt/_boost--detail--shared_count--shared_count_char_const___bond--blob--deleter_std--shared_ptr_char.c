/*
 * XREFs of _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$5 @ 0x1802791C5
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rax
  std::_Ref_count_base *v3; // rcx

  v2 = *(_QWORD **)(a2 + 64);
  *v2 = 0LL;
  v3 = (std::_Ref_count_base *)v2[1];
  v2[1] = 0LL;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  throw;
}
