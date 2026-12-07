/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXQEAUStructDef@bond@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
void std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>()
{
  unsigned __int64 v0; // rbp
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rdi
  void **v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF
  void **v7; // [rsp+38h] [rbp-20h]
  bond::Metadata *v8; // [rsp+40h] [rbp-18h]

  v0 = 0x84BDA12F684BDA13uLL * ((qword_1803B5340 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  v1 = (0x84BDA12F684BDA13uLL * ((qword_1803B5348 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3)) >> 1;
  if ( 0x84BDA12F684BDA13uLL * ((qword_1803B5348 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3) <= 0x12F684BDA12F684LL - v1 )
  {
    v2 = v1 - 0x7B425ED097B425EDLL * ((qword_1803B5348 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
    if ( v2 )
    {
      if ( v2 > 0x12F684BDA12F684LL )
      {
        std::_Throw_bad_array_new_length();
      }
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
  v3 = (void **)std::_Allocate<16,std::_Default_allocate_traits>(216 * v2);
  v6[0] = &bond::detail::SchemaCache<bond::Unknown,void>::schema;
  v6[2] = v2;
  v7 = &v3[27 * v0];
  v8 = std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>(
         (__int64)v7,
         1 - v0,
         (__int64)&bond::detail::SchemaCache<bond::Unknown,void>::schema);
  std::_Uninitialized_copy<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>>(
    bond::detail::SchemaCache<bond::Unknown,void>::schema,
    qword_1803B5340,
    v3,
    (__int64)&bond::detail::SchemaCache<bond::Unknown,void>::schema);
  v6[1] = 0LL;
  std::vector<bond::StructDef>::_Change_array(v4, (__int64)v3, v5, v2);
  std::vector<bond::StructDef>::_Reallocation_guard::~_Reallocation_guard((__int64)v6);
}
