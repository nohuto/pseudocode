/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@GV?$allocator@G@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Construct_n@PEBGPEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K$$QEAPEBG1@Z
 * Callees:
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<unsigned short>>::~_Tidy_guard<std::vector<unsigned short>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<unsigned short>::_Tidy(v1);
  }
}
