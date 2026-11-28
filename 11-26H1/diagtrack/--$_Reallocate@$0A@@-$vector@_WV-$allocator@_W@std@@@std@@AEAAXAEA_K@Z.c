/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXAEA_K@Z @ 0x18035917C
 * Callers:
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x18035936C (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@_WV-$allocator@.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x1801913F0 (-_Change_array@-$vector@GV-$allocator@G@std@@@std@@AEAAXQEAG_K1@Z.c)
 *     ??$_Uninitialized_move@PEAGV?$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV?$allocator@G@0@@Z @ 0x1801A1038 (--$_Uninitialized_move@PEAGV-$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV-$allocator@G@0@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x1802568D8 (--1_Reallocation_guard@-$vector@_WV-$allocator@_W@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<wchar_t>::_Reallocate<0>(__int64 *a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  unsigned __int64 size_of; // rax
  char *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  void *v9; // rcx
  __int64 v10; // r9
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (a1[1] - *a1) >> 1;
  size_of = std::_Get_size_of_n<2>(*a2);
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v7 = a1[1];
  v8 = (__int64)v6;
  v11[2] = *a2;
  v9 = (void *)*a1;
  v11[0] = a1;
  std::_Uninitialized_move<unsigned short *>(v9, v7, v6);
  v10 = *a2;
  v11[1] = 0LL;
  std::vector<unsigned short>::_Change_array(a1, v8, v4, v10);
  std::vector<wchar_t>::_Reallocation_guard::~_Reallocation_guard((__int64)v11);
}
