/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x1800AA3B0
 * Callers:
 *     ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ @ 0x180052994 (-NewSchemaDef@-$SchemaCache@UUnknown@bond@@X@detail@bond@@SA-AUSchemaDef@3@XZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800A9CC0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x18003D528 (--0Metadata@bond@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18004257C (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x180052AC0 (--0-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>(
        bond::Metadata *this,
        __int64 a2)
{
  __int64 i; // rdi

  for ( i = a2; i; --i )
  {
    bond::Metadata::Metadata(this);
    bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>((_QWORD *)this + 23);
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
    this = (bond::Metadata *)((char *)this + 216);
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>(this, this);
  return this;
}
