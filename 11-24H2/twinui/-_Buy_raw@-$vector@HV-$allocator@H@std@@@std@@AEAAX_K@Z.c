/*
 * XREFs of ?_Buy_raw@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z @ 0x180244AAC
 * Callers:
 *     ??$_Assign_counted_range@PEAH@?$vector@HV?$allocator@H@std@@@std@@AEAAXPEAH_K@Z @ 0x18023DD40 (--$_Assign_counted_range@PEAH@-$vector@HV-$allocator@H@std@@@std@@AEAAXPEAH_K@Z.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x180240008 (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x18022CE60 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 */

char *__fastcall std::vector<int>::_Buy_raw(_QWORD *a1, unsigned __int64 a2)
{
  size_t size_of; // rax
  char *v5; // rax
  char *result; // rax

  size_of = std::_Get_size_of_n<4>(a2);
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *a1 = v5;
  a1[1] = v5;
  result = &v5[4 * a2];
  a1[2] = result;
  return result;
}
