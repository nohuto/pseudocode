/*
 * XREFs of ??$_Assign_counted_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI_K@Z @ 0x18023DE44
 * Callers:
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1802424D0 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x18022CE60 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@HV?$allocator@H@std@@@std@@AEBA_K_K@Z @ 0x180244AF0 (-_Calculate_growth@-$vector@HV-$allocator@H@std@@@std@@AEBA_K_K@Z.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned int>::_Assign_counted_range<unsigned int *>(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rdi
  char *v5; // r15
  unsigned __int64 v7; // rbx
  __int64 v8; // r10
  size_t size_of; // rax
  char *v10; // rax
  size_t v11; // rbx
  char *v12; // rcx
  char *v13; // rbp
  unsigned __int64 v14; // rbp
  char *result; // rax

  v3 = *a1;
  v5 = a2;
  if ( a3 <= (a1[2] - *a1) >> 2 )
  {
    v13 = a1[1];
    v12 = *a1;
    v14 = (v13 - v3) >> 2;
    if ( a3 <= v14 )
    {
      v11 = 4 * a3;
    }
    else
    {
      memmove_0(v12, a2, 4 * v14);
      v3 = a1[1];
      a2 = &v5[4 * v14];
      v12 = v3;
      v11 = 4 * (a3 - v14);
    }
  }
  else
  {
    if ( a3 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    v7 = std::vector<int>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Deallocate<16,0>(v3, (struct std::nothrow_t *)(4 * v8));
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    size_of = std::_Get_size_of_n<4>(v7);
    v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v10;
    v3 = v10;
    a1[1] = v10;
    a2 = v5;
    a1[2] = &v10[4 * v7];
    v11 = 4 * a3;
    v12 = v10;
  }
  memmove_0(v12, a2, v11);
  result = &v3[v11];
  a1[1] = &v3[v11];
  return result;
}
