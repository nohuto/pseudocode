/*
 * XREFs of ??$_Emplace_back@AEBU_GUID@@@?$_Uninitialized_backout_al@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z
 * Callers:
 *     ??$_Construct_n@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@@Z
 * Callees:
 *     ??$construct@U_GUID@@AEBU1@@?$_Default_allocator_traits@V?$allocator@U_GUID@@@std@@@std@@SAXAEAV?$allocator@U_GUID@@@1@QEAU_GUID@@AEBU3@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<_GUID>>::_Emplace_back<_GUID const &>(__int64 a1)
{
  __int64 v1; // rcx

  std::_Default_allocator_traits<std::allocator<_GUID>>::construct<_GUID,_GUID const &>(
    a1,
    *(_OWORD **)(a1 + 8),
    &GUID_NULL);
  *(_QWORD *)(v1 + 8) += 16LL;
}
