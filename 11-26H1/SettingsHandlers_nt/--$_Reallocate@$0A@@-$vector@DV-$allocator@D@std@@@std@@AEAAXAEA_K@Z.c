/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@DV?$allocator@D@std@@@std@@AEAAXAEA_K@Z @ 0x180056364
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18005850C (--0-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@DV?$allocator@D@std@@@std@@QEAA@XZ @ 0x18005AD5C (--1_Reallocation_guard@-$vector@DV-$allocator@D@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@DV?$allocator@D@std@@@std@@AEAAXQEAD_K1@Z @ 0x18005F53C (-_Change_array@-$vector@DV-$allocator@D@std@@@std@@AEAAXQEAD_K1@Z.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

__int64 __fastcall std::vector<char>::_Reallocate<0>(const void **a1, size_t *a2)
{
  signed __int64 v3; // rdi
  void *v5; // rbx
  size_t v6; // r8
  const void *v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  size_t v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]
  __int64 v12; // [rsp+40h] [rbp-8h]

  v3 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(*a2);
  v6 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v7 = *a1;
  v10 = *a2;
  memmove_0(v5, v7, v6);
  std::vector<char>::_Change_array(a1, v5, v3, *a2, a1, 0LL, v10, v11, v12);
  return std::vector<char>::_Reallocation_guard::~_Reallocation_guard(&v9);
}
