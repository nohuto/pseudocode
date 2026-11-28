/*
 * XREFs of ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x18002A8C8
 * Callers:
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x180029C30 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x18002A758 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x180188578 (-_Clear_and_reserve_geometric@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

char *__fastcall std::vector<void *>::_Assign_counted_range<void * *>(char **a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rdi
  char *v5; // r15
  unsigned __int64 v7; // rbp
  size_t v8; // rbx
  char *result; // rax

  v3 = *a1;
  v5 = a2;
  if ( a3 > (a1[2] - *a1) >> 3 )
  {
    std::vector<void *>::_Clear_and_reserve_geometric(a1, a3);
    v3 = *a1;
    v8 = 8 * a3;
    a2 = v5;
  }
  else
  {
    v7 = (a1[1] - v3) >> 3;
    if ( a3 > v7 )
    {
      memmove_0(v3, a2, 8 * v7);
      v3 = a1[1];
      a2 = &v5[8 * v7];
      v8 = 8 * (a3 - v7);
    }
    else
    {
      v8 = 8 * a3;
    }
  }
  memmove_0(v3, a2, v8);
  result = &v3[v8];
  a1[1] = &v3[v8];
  return result;
}
