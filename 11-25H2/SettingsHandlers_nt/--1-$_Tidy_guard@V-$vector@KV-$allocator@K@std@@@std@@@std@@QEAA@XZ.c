/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180077950
 * Callers:
 *     ??$_Construct_n@PEBKPEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K$$QEAPEBK1@Z @ 0x1800727D4 (--$_Construct_n@PEBKPEBK@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K$$QEAPEBK1@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x180059FB0 (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<unsigned long>::_Tidy(v1);
}
