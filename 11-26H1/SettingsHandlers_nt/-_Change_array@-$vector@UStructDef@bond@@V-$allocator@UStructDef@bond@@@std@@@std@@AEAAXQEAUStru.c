/*
 * XREFs of ?_Change_array@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXQEAUStructDef@bond@@_K1@Z @ 0x18005F5A0
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180056538 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180055CC4 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 */

__int64 __fastcall std::vector<bond::StructDef>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( bond::detail::SchemaCache<bond::Unknown,void>::schema )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(
      bond::detail::SchemaCache<bond::Unknown,void>::schema,
      (bond::StructDef *)qword_1803B5340);
    std::_Deallocate<16>(
      bond::detail::SchemaCache<bond::Unknown,void>::schema,
      8 * ((qword_1803B5348 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3));
  }
  bond::detail::SchemaCache<bond::Unknown,void>::schema = a2;
  qword_1803B5340 = a2 + 216;
  result = a2 + 216 * a4;
  qword_1803B5348 = result;
  return result;
}
