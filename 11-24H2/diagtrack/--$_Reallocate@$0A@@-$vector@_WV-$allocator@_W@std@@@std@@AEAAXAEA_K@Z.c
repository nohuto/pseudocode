/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXAEA_K@Z @ 0x18034460C
 * Callers:
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x1803447D8 (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@_WV-$allocator@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x1800DB0F4 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Reallocate<0>(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  size_t size_of; // rax
  char *v6; // rax
  char *v7; // rsi
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v13; // [rsp+40h] [rbp+8h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  size_of = std::_Get_size_of_n<2>(*a2);
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v7 = v6;
  v13 = v6;
  try
  {
    memmove_0(v6, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v8 = *a2;
    v9 = v4;
    v10 = (__int64)v7;
    v11 = a1;
  }
  catch ( ... )
  {
    std::allocator<wchar_t>::deallocate(v11, v13, *a2);
    throw;
  }
  return std::vector<wchar_t>::_Change_array(v11, v10, v9, v8);
}
