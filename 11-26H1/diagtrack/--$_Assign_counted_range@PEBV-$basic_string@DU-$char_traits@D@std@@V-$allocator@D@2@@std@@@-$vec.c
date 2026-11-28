/*
 * XREFs of ??$_Assign_counted_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180099618
 * Callers:
 *     ?top@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@AEBA?AV123@XZ @ 0x1801D93AC (-top@-$json_pointer@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@json_abi_v3_1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180099710 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_K@Z @ 0x1801EADC4 (-_Clear_and_reserve_geometric@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??$_Uninitialized_copy_n@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEBV10@_KPEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x1801EBC28 (--$_Uninitialized_copy_n@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$all.c)
 */

unsigned __int64 __fastcall std::vector<std::string>::_Assign_counted_range<std::string const *>(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rbx
  unsigned __int64 v4; // rbp
  unsigned __int64 result; // rax
  char *v8; // r8
  unsigned __int64 v9; // rdi
  char *i; // rdi
  char *v11; // rbp
  char *j; // rbx

  v3 = *a1;
  v4 = a3;
  result = (a1[2] - *a1) >> 5;
  if ( a3 > result )
  {
    std::vector<std::string>::_Clear_and_reserve_geometric(a1, a3);
    v8 = *a1;
LABEL_9:
    result = std::_Uninitialized_copy_n<std::string const *>(a2, v4, v8, a1);
    i = (char *)result;
    goto LABEL_7;
  }
  v8 = a1[1];
  v9 = (v8 - v3) >> 5;
  if ( v4 > v9 )
  {
    while ( v3 != v8 )
    {
      std::string::operator=(v3, a2);
      v8 = a1[1];
      v3 += 32;
      a2 += 32;
    }
    v4 -= v9;
    goto LABEL_9;
  }
  for ( i = &v3[32 * v4]; v4; --v4 )
  {
    result = std::string::operator=(v3, a2);
    v3 += 32;
    a2 += 32;
  }
  v11 = a1[1];
  for ( j = i; j != v11; j += 32 )
    result = std::string::_Tidy_deallocate(j);
LABEL_7:
  a1[1] = i;
  return result;
}
