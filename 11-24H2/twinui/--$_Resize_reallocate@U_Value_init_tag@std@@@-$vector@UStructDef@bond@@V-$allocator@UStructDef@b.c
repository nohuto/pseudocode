/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18022CE90
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800FD0C0 (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800E0B48 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180106184 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18022D0F0 (--$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@@std@@YAPE.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18022D1C8 (--$_Uninitialized_value_construct_n@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bo.c)
 */

char *std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>()
{
  unsigned __int64 v0; // rsi
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rax
  __int64 v3; // r14
  char *v4; // rbx
  char *result; // rax
  bond::StructDef *v6; // [rsp+58h] [rbp+10h]
  unsigned __int64 v7; // [rsp+60h] [rbp+18h]

  v0 = 0x84BDA12F684BDA13uLL * (((__int64)qword_1804D31B8 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  v1 = (0x84BDA12F684BDA13uLL * ((qword_1804D31C0 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3)) >> 1;
  if ( 0x84BDA12F684BDA13uLL * ((qword_1804D31C0 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3) > 0x12F684BDA12F684LL - v1 )
  {
    v2 = 0x12F684BDA12F684LL;
LABEL_3:
    v7 = v2;
    goto LABEL_4;
  }
  v2 = v1 - 0x7B425ED097B425EDLL * ((qword_1804D31C0 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  if ( !v2 )
  {
    v2 = 1LL;
    goto LABEL_3;
  }
  v7 = v1 - 0x7B425ED097B425EDLL * ((qword_1804D31C0 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  if ( v2 > 0x12F684BDA12F684LL )
    std::_Throw_bad_array_new_length();
LABEL_4:
  v3 = 216 * v2;
  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(216 * v2);
  try
  {
    v6 = (bond::StructDef *)std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>((bond::StructDef *)&v4[216 * v0]);
    std::_Uninitialized_copy<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>>(
      bond::detail::SchemaCache<bond::Unknown,void>::schema,
      qword_1804D31B8,
      v4,
      &bond::detail::SchemaCache<bond::Unknown,void>::schema);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>((bond::StructDef *)&v4[216 * v0], v6);
    std::_Deallocate<16,0>(v4, (struct std::nothrow_t *)(216 * v7));
    throw;
  }
  if ( bond::detail::SchemaCache<bond::Unknown,void>::schema )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(
      (bond::StructDef *)bond::detail::SchemaCache<bond::Unknown,void>::schema,
      qword_1804D31B8);
    std::_Deallocate<16,0>(
      (void *)bond::detail::SchemaCache<bond::Unknown,void>::schema,
      (struct std::nothrow_t *)(8 * ((qword_1804D31C0 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3)));
  }
  bond::detail::SchemaCache<bond::Unknown,void>::schema = (__int64)v4;
  qword_1804D31B8 = (bond::StructDef *)(v4 + 216);
  result = &v4[v3];
  qword_1804D31C0 = (__int64)&v4[v3];
  return result;
}
