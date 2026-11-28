/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18010FA0C
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180065330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180065CC4 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?top@?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAAAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@XZ @ 0x180067224 (-top@-$stack@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$deque@V-$shared_ptr@VIFi.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18010FC10 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x180110034 (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1801100F0 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 */

void __fastcall UtcJsonEtwReader::BeginDictionarySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        const struct JsonEventReaderBase::FieldInfo *a3)
{
  unsigned __int8 v4; // bl
  int v5; // r14d
  char v6; // r14
  int v7; // ecx
  __int64 v8; // r9
  __m128i v9; // xmm6
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  __m128i *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // [rsp+30h] [rbp-31h]
  __m128i v20; // [rsp+38h] [rbp-29h] BYREF
  const wchar_t *v21; // [rsp+48h] [rbp-19h] BYREF
  __int64 v22; // [rsp+50h] [rbp-11h]
  __m128i v23; // [rsp+58h] [rbp-9h] BYREF
  __int64 v24; // [rsp+68h] [rbp+7h]
  int v25; // [rsp+70h] [rbp+Fh]
  int v26; // [rsp+74h] [rbp+13h]
  char v27; // [rsp+78h] [rbp+17h]
  bool v28; // [rsp+79h] [rbp+18h]
  char v29; // [rsp+7Ah] [rbp+19h]
  int v30; // [rsp+7Bh] [rbp+1Ah]
  char v31; // [rsp+7Fh] [rbp+1Eh]
  unsigned __int64 v32; // [rsp+C8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) )
  {
    v4 = 0;
    v5 = *((_DWORD *)a3 + 10) >> 28;
    LOBYTE(v32) = 0;
    v6 = v5 & 1;
    if ( !v6 )
    {
      v7 = *((unsigned __int16 *)a3 + 22);
      v19 = *((unsigned __int16 *)a3 + 23);
      v20 = 0uLL;
      v21 = 0LL;
      v22 = 0LL;
      ((void (__fastcall *)(UtcJsonEtwReader *, const wchar_t **, __m128i *, unsigned __int64 *, int, int))UtcJsonEtwReader::GetSchemaTypeInfo)(
        this,
        &v21,
        &v20,
        &v32,
        v7,
        v19);
      v4 = v32;
    }
    if ( *((_QWORD *)this + 39) )
    {
      v8 = *((_QWORD *)this + 5);
      v20.m128i_i32[3] = HIDWORD(v22);
      v20.m128i_i64[0] = v8;
      v20.m128i_i32[2] = 0;
      v9 = v20;
      if ( *(_DWORD *)(std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((__int64)this + 280) + 8) )
      {
        LODWORD(v32) = 255;
        v12 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v10);
        v13 = (__m128i *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(this, &v21, v12);
        v11 = *((_QWORD *)this + 5);
        v9 = *v13;
      }
      v26 = HIDWORD(v22);
      v23 = v9;
      v24 = v11;
      v25 = 0;
      v27 = 2;
      v14 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((__int64)this + 280);
      v29 = 0;
      v28 = *(_BYTE *)(v14 + 32) == 0;
      v30 = 0;
      v31 = 0;
      std::deque<UtcJsonEtwReader::SchemaContext>::push_back(v15, &v23);
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v9, 8)) )
      {
        if ( !v6 )
        {
          v32 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v4, 0, 0);
          if ( v32 )
          {
            v21 = &Src;
            v22 = 0LL;
            v18 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((__int64)this + 280);
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              (unsigned __int64)&v20,
              v18,
              (__int64)&v21,
              (char *)&v32);
          }
        }
        if ( !*(_BYTE *)(std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((__int64)this + 280) + 34) )
        {
          LODWORD(v32) = 255;
          v21 = &Src;
          v22 = 0LL;
          v17 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v16);
          UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(this, &v20, v17);
          *(_BYTE *)(std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((__int64)this + 280) + 34) = 0;
        }
      }
    }
  }
}
