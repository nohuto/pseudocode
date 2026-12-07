/*
 * XREFs of ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 * Callers:
 *     ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___
 *     Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Buy_raw@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

char *__fastcall std::vector<void *>::_Assign_counted_range<void * *>(void **a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rdi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  size_t v10; // rbx
  unsigned __int64 v11; // rsi
  char *v12; // rdx
  char *result; // rax

  v3 = (char *)*a1;
  v7 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  if ( a3 > v7 )
  {
    v8 = 0x1FFFFFFFFFFFFFFFLL;
    if ( a3 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v9 = v7 >> 1;
    if ( v7 <= 0x1FFFFFFFFFFFFFFFLL - (v7 >> 1) )
    {
      v8 = v9 + v7;
      if ( v9 + v7 < a3 )
      {
        v8 = a3;
      }
    }
    if ( v3 )
    {
      std::_Deallocate<16,0>(v3, (struct std::nothrow_t *)(8 * v7));
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    std::vector<void *>::_Buy_raw(a1, v8);
    v3 = (char *)*a1;
    v10 = 8 * a3;
    goto LABEL_13;
  }
  v11 = ((_BYTE *)a1[1] - v3) >> 3;
  if ( a3 <= v11 )
  {
    v10 = 8 * a3;
LABEL_13:
    v12 = a2;
    goto LABEL_14;
  }
  memmove_0(*a1, a2, 8 * v11);
  v3 = (char *)a1[1];
  v12 = &a2[8 * v11];
  v10 = 8 * (a3 - v11);
LABEL_14:
  memmove_0(v3, v12, v10);
  result = &v3[v10];
  a1[1] = &v3[v10];
  return result;
}
