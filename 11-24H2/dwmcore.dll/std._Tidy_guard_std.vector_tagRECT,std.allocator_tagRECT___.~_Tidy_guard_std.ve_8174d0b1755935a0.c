/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Construct_n@AEBQEAUtagRECT@@AEBQEAU1@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAX_KAEBQEAUtagRECT@@1@Z
 * Callees:
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<tagRECT>>::~_Tidy_guard<std::vector<tagRECT>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy(v1);
  }
}
