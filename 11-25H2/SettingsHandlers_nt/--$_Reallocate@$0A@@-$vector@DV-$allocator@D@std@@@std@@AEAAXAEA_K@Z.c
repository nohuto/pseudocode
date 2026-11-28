/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@DV?$allocator@D@std@@@std@@AEAAXAEA_K@Z @ 0x1800A9BB4
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x1800ABDAC (--0-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

__int64 __fastcall std::vector<char>::_Reallocate<0>(__int64 a1, size_t *a2)
{
  __int64 v4; // r14
  _QWORD *v5; // rdi

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(*a2);
  memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<char>::_Change_array(a1, v5, v4, *a2);
}
