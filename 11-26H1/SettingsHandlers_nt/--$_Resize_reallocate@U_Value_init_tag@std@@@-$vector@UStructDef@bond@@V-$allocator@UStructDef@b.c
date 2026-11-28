/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180056538
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18005649C (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180024338 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180056A74 (--$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@@std@@YAPE.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180056AE8 (--$_Uninitialized_value_construct_n@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bo.c)
 *     ??1_Reallocation_guard@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x18005AD80 (--1_Reallocation_guard@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA@.c)
 *     ?_Change_array@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXQEAUStructDef@bond@@_K1@Z @ 0x18005F5A0 (-_Change_array@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@AEAAXQEAUStru.c)
 */

// Hidden C++ exception states: #wind=1
__int64 std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>()
{
  unsigned __int64 v0; // rbp
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rdi
  char *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF

  v0 = 0x84BDA12F684BDA13uLL * ((qword_1803B5340 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  v1 = (0x84BDA12F684BDA13uLL * ((qword_1803B5348 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3)) >> 1;
  if ( 0x84BDA12F684BDA13uLL * ((qword_1803B5348 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3) <= 0x12F684BDA12F684LL - v1 )
  {
    v2 = v1 - 0x7B425ED097B425EDLL * ((qword_1803B5348 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
    if ( v2 )
    {
      if ( v2 > 0x12F684BDA12F684LL )
        std::_Throw_bad_array_new_length();
    }
    else
    {
      v2 = 1LL;
    }
  }
  else
  {
    v2 = 0x12F684BDA12F684LL;
  }
  v3 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(216 * v2);
  v4 = std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>(
         &v3[216 * v0],
         1 - v0,
         &bond::detail::SchemaCache<bond::Unknown,void>::schema);
  std::_Uninitialized_copy<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>>(
    bond::detail::SchemaCache<bond::Unknown,void>::schema,
    qword_1803B5340,
    v3,
    &bond::detail::SchemaCache<bond::Unknown,void>::schema,
    &bond::detail::SchemaCache<bond::Unknown,void>::schema,
    v3,
    v2,
    &v3[216 * v0],
    v4);
  v8[1] = 0LL;
  std::vector<bond::StructDef>::_Change_array(v5, v3, v6, v2);
  return std::vector<bond::StructDef>::_Reallocation_guard::~_Reallocation_guard(v8);
}
