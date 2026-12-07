/*
 * XREFs of ??$_Assign_counted_range@PEBH@?$vector@HV?$allocator@H@std@@@std@@AEAAXPEBH_K@Z
 * Callers:
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

char *__fastcall std::vector<int>::_Assign_counted_range<int const *>(
        unsigned __int64 *a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rdi
  char *v5; // r15
  size_t v7; // rbx
  unsigned __int64 v8; // rbp
  char *result; // rax

  v3 = (char *)*a1;
  v5 = a2;
  if ( a3 <= (__int64)(a1[2] - *a1) >> 2 )
  {
    v8 = (__int64)(a1[1] - (_QWORD)v3) >> 2;
    if ( a3 <= v8 )
    {
      v7 = 4 * a3;
    }
    else
    {
      memmove_0(v3, a2, 4 * v8);
      v3 = (char *)a1[1];
      a2 = &v5[4 * v8];
      v7 = 4 * (a3 - v8);
    }
  }
  else
  {
    std::vector<int>::_Clear_and_reserve_geometric(a1, a3);
    v3 = (char *)*a1;
    v7 = 4 * a3;
    a2 = v5;
  }
  memmove_0(v3, a2, v7);
  result = &v3[v7];
  a1[1] = (unsigned __int64)&v3[v7];
  return result;
}
