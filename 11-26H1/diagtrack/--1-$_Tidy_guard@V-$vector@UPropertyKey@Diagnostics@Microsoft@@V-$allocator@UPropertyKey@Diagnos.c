/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801A876C
 * Callers:
 *     ??$_Construct_n@AEBQEAUPropertyKey@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPropertyKey@Diagnostics@Microsoft@@1@Z @ 0x1802CAE98 (--$_Construct_n@AEBQEAUPropertyKey@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UPropertyKey@Diag.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Construct_n_Microsoft::Diagnostics::PropertyKey___const_&_Microsoft::Diagnostics::PropertyKey___const_&__::_1_::dtor$0 @ 0x1803854DE (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnostics--Property.c)
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180095320 (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::PropertyKey>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::PropertyKey>>(
        _QWORD **a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(v1);
  return result;
}
