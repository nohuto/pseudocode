/*
 * XREFs of ??$_Assign_counted_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI_K@Z
 * Callers:
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

char *__fastcall std::vector<unsigned int>::_Assign_counted_range<unsigned int *>(
        __int64 a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rdi
  char *v5; // r15
  size_t v7; // rbx
  unsigned __int64 v8; // rbp
  char *result; // rax

  v3 = *(char **)a1;
  v5 = a2;
  if ( a3 <= (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2 )
  {
    v8 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v3) >> 2;
    if ( a3 <= v8 )
    {
      v7 = 4 * a3;
    }
    else
    {
      memmove_0(v3, a2, 4 * v8);
      v3 = *(char **)(a1 + 8);
      a2 = &v5[4 * v8];
      v7 = 4 * (a3 - v8);
    }
  }
  else
  {
    std::vector<unsigned int>::_Clear_and_reserve_geometric((char **)a1, a3);
    v3 = *(char **)a1;
    v7 = 4 * a3;
    a2 = v5;
  }
  memmove_0(v3, a2, v7);
  result = &v3[v7];
  *(_QWORD *)(a1 + 8) = &v3[v7];
  return result;
}
