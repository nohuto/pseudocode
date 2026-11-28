/*
 * XREFs of ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800650FC
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180065330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180065CC4 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?top@?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAAAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@XZ @ 0x180067224 (-top@-$stack@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$deque@V-$shared_ptr@VIFi.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?MetadataTypeCodeFromTdhType@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA?AVMetadataTypeCode@23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18010F880 (-MetadataTypeCodeFromTdhType@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA-AVMetadataTypeC.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18010FC10 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x180176058 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Address_subscript@?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@_K@Z @ 0x18024D518 (-_Address_subscript@-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VIFilterNode@Diagnostics@M.c)
 *     ?_Getblock@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_J_K@Z @ 0x1802AAE78 (-_Getblock@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall UtcJsonEtwReader::BeginArraySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int8 v3; // bl
  bool v4; // r14
  __int64 v5; // r8
  __int64 v6; // rdx
  __m128i v7; // xmm6
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  __m128i *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r12
  __int64 v15; // r15
  __int64 v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // xmm1_8
  int v19; // ecx
  __int64 size_of; // rax
  __int64 v21; // rax
  __m128i v22; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v23[32]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v24; // [rsp+68h] [rbp+7h]
  __int64 v25; // [rsp+78h] [rbp+17h]
  __int64 v26; // [rsp+C8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) )
  {
    v3 = 0;
    v4 = (*((_DWORD *)a2 + 10) & 0x10000000) != 0;
    if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    {
      v5 = *((unsigned __int16 *)a2 + 23);
      v6 = *((unsigned __int16 *)a2 + 22);
      if ( *((_DWORD *)this + 81) )
        v3 = 5;
      else
        v3 = *(_BYTE *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::MetadataTypeCodeFromTdhType(&v26, v6, v5);
    }
    if ( *((_QWORD *)this + 39) )
    {
      v22.m128i_i64[0] = *((_QWORD *)this + 5);
      v22.m128i_i32[2] = 0;
      v7 = v22;
      if ( *(_DWORD *)(std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((char *)this + 280) + 8) )
      {
        LODWORD(v26) = 255;
        v10 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v8);
        v11 = (__m128i *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(this, &v22, v10);
        v9 = *((_QWORD *)this + 5);
        v7 = *v11;
      }
      HIDWORD(v24) = v22.m128i_i32[3];
      *(_QWORD *)&v24 = v9;
      DWORD2(v24) = 0;
      LOBYTE(v25) = 1;
      v12 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((char *)this + 280);
      BYTE2(v25) = 0;
      BYTE1(v25) = *(_BYTE *)(v12 + 32) == 0;
      *(_DWORD *)((char *)&v25 + 3) = 0;
      HIBYTE(v25) = 0;
      if ( *((_QWORD *)this + 37) <= (unsigned __int64)(*((_QWORD *)this + 39) + 1LL) )
        std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap(v13);
      *((_QWORD *)this + 38) &= *((_QWORD *)this + 37) - 1LL;
      v14 = *((_QWORD *)this + 38) + *((_QWORD *)this + 39);
      v15 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Getblock((char *)this + 280, v14);
      if ( !*(_QWORD *)(*((_QWORD *)this + 36) + 8 * v15) )
      {
        size_of = std::_Get_size_of_n<40>(1LL);
        *(_QWORD *)(*((_QWORD *)this + 36) + 8 * v15) = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      }
      v16 = std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::_Address_subscript(
              (char *)this + 280,
              v14);
      v17 = v24;
      v18 = v25;
      *(__m128i *)v16 = v7;
      *(_OWORD *)(v16 + 16) = v17;
      *(_QWORD *)(v16 + 32) = v18;
      ++*((_QWORD *)this + 39);
      if ( !v4 )
      {
        if ( _mm_cvtsi128_si32(_mm_srli_si128(v7, 8)) )
        {
          if ( v3 > 7u || (v19 = 139, !_bittest(&v19, v3)) )
          {
            v26 = v3;
            v22.m128i_i64[0] = (__int64)&Src;
            v22.m128i_i64[1] = 0LL;
            v21 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((char *)this + 280);
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(this, v23, v21, &v22, &v26);
          }
        }
      }
    }
  }
}
