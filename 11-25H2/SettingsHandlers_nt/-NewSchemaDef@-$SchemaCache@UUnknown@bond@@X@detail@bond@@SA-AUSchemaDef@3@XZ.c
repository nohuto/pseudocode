/*
 * XREFs of ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ @ 0x180052994
 * Callers:
 *     _dynamic_initializer_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__ @ 0x180012330 (_dynamic_initializer_for__bond--detail--SchemaCache_bond--Unknown_void_--schema__.c)
 * Callees:
 *     ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x180052AC0 (--0-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800A9CC0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x1800AA3B0 (--$_Uninitialized_value_construct_n@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bo.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1800ADF64 (--1StructDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int128 *bond::detail::SchemaCache<bond::Unknown,void>::NewSchemaDef()
{
  char v0; // dl
  bond::StructDef *v1; // rsi
  unsigned __int64 v2; // rcx
  __int64 v3; // rdi
  bond::StructDef *v4; // rbx

  bond::detail::SchemaCache<bond::Unknown,void>::schema = 0LL;
  qword_180432C48 = 0LL;
  word_180432C54 = 0;
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(&unk_180432C58);
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(&unk_180432C60);
  byte_180432C68 = v0;
  dword_180432C50 = 10;
  v1 = (bond::StructDef *)*((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1);
  v2 = 0x84BDA12F684BDA13uLL
     * ((__int64)(*((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1)
                - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  if ( v2 <= 1 )
  {
    if ( !v2 )
    {
      if ( 0x84BDA12F684BDA13uLL
         * ((qword_180432C48 - (__int64)bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3) )
      {
        *((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1) = std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>(*((bond::Metadata **)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1));
      }
      else
      {
        std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>(0LL);
      }
    }
  }
  else
  {
    v3 = bond::detail::SchemaCache<bond::Unknown,void>::schema + 216;
    v4 = (bond::StructDef *)(bond::detail::SchemaCache<bond::Unknown,void>::schema + 216);
    if ( (_QWORD)bond::detail::SchemaCache<bond::Unknown,void>::schema + 216LL != *((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema
                                                                                  + 1) )
    {
      do
      {
        bond::StructDef::~StructDef(v4);
        v4 = (bond::StructDef *)((char *)v4 + 216);
      }
      while ( v4 != v1 );
    }
    *((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1) = v3;
  }
  return &bond::detail::SchemaCache<bond::Unknown,void>::schema;
}
