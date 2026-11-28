/*
 * XREFs of ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z @ 0x1801F58B8
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1801E9348 (Concurrency--task_void_--task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x1801E9450 (Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___.c)
 *     Concurrency::task_bool_::task_bool___lambda_f545aac9b0145bd5039237f0e317decf___ @ 0x1801E9588 (Concurrency--task_bool_--task_bool___lambda_f545aac9b0145bd5039237f0e317decf___.c)
 *     ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801EA1AC (--$_ThenImpl@XV-$function@$$A6AXXZ@std@@@-$task@E@Concurrency@@AEBA-AV-$task@X@1@AEBV-$function@.c)
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1801E9F28 (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 */

char *__fastcall Concurrency::task<bool>::_SetTaskCreationCallstack(_QWORD *a1, char **a2)
{
  __int64 v2; // r8
  char *result; // rax
  void **v4; // rdx
  void **v5; // rcx

  v2 = *a1;
  result = *a2;
  v4 = (void **)(a2 + 1);
  v5 = (void **)(*a1 + 232LL);
  *(_QWORD *)(v2 + 224) = result;
  if ( v5 != v4 )
    return std::vector<void *>::_Assign_counted_range<void * *>(v5, (char *)*v4, ((_BYTE *)v4[1] - (_BYTE *)*v4) >> 3);
  return result;
}
