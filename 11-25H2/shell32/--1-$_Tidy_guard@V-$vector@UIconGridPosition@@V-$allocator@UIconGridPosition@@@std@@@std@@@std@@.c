/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@@std@@QEAA@XZ @ 0x1805B715C
 * Callers:
 *     ??$_Construct_n@PEBUIconGridPosition@@PEBU1@@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K$$QEAPEBUIconGridPosition@@1@Z @ 0x1805B66A4 (--$_Construct_n@PEBUIconGridPosition@@PEBU1@@-$vector@UIconGridPosition@@V-$allocator@UIconGridP.c)
 * Callees:
 *     ?_Tidy@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ @ 0x1805B8840 (-_Tidy@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<IconGridPosition>>::~_Tidy_guard<std::vector<IconGridPosition>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<IconGridPosition>::_Tidy();
  return result;
}
