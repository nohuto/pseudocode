/*
 * XREFs of ??0?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAA@AEBV01@@Z @ 0x1801EBACC
 * Callers:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1801EBBF0 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@PEAXV?$allocator@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801EC3A8 (--1-$_Tidy_guard@V-$vector@PEAXV-$allocator@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_raw@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1801F4358 (-_Buy_raw@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

__int64 *__fastcall std::vector<void *>::vector<void *>(__int64 *a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  signed __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3;
  if ( v4 )
  {
    if ( v4 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    std::vector<void *>::_Buy_raw(a1, v4);
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v6 = *a1;
    memmove_0((void *)*a1, *(const void **)a2, v5);
    v8 = 0LL;
    a1[1] = v6 + 8 * (v5 >> 3);
    std::_Tidy_guard<std::vector<void *>>::~_Tidy_guard<std::vector<void *>>(&v8);
  }
  return a1;
}
