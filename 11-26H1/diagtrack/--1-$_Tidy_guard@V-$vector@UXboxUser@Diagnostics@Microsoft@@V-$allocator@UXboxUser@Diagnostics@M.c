/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18015264C
 * Callers:
 *     ??$_Construct_n@AEBQEAUXboxUser@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUXboxUser@Diagnostics@Microsoft@@1@Z @ 0x180084178 (--$_Construct_n@AEBQEAUXboxUser@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UXboxUser@Diagnostic.c)
 *     _std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::_Construct_n_Microsoft::Diagnostics::XboxUser___const_&_Microsoft::Diagnostics::XboxUser___const_&__::_1_::dtor$0 @ 0x180369F89 (_std--vector_Microsoft--Diagnostics--XboxUser_std--allocator_Microsoft--Diagnostics--XboxUser___.c)
 * Callees:
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180152678 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy();
  return result;
}
