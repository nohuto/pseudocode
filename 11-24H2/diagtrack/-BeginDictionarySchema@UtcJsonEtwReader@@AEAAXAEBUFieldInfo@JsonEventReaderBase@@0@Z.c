/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18015C090
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057080 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18004E78C (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ??$construct@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@$$QEAU31@@Z @ 0x180050B58 (--$construct@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@-$_Default_allocator_t.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180053184 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180057800 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D0214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180110148 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x180168F60 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 */

void __fastcall UtcJsonEtwReader::BeginDictionarySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        const struct JsonEventReaderBase::FieldInfo *a3)
{
  unsigned __int8 v5; // bl
  int v6; // r14d
  char v7; // r14
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __m128i v13; // xmm6
  __int64 v14; // rax
  __int64 v15; // r8
  __m128i *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r15
  size_t size_of; // rax
  _QWORD *v26; // rax
  __int64 v27; // r10
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rax
  int v34; // [rsp+30h] [rbp-31h]
  __int128 v35; // [rsp+38h] [rbp-29h] BYREF
  __m128i v36; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v37[2]; // [rsp+58h] [rbp-9h] BYREF
  char v38; // [rsp+78h] [rbp+17h]
  bool v39; // [rsp+79h] [rbp+18h]
  char v40; // [rsp+7Ah] [rbp+19h]
  int v41; // [rsp+7Bh] [rbp+1Ah]
  char v42; // [rsp+7Fh] [rbp+1Eh]
  unsigned __int64 v43; // [rsp+C8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) )
  {
    v5 = 0;
    v6 = *((_DWORD *)a3 + 10) >> 28;
    LOBYTE(v43) = 0;
    v7 = v6 & 1;
    if ( !v7 )
    {
      v8 = *((unsigned __int16 *)a3 + 22);
      v34 = *((unsigned __int16 *)a3 + 23);
      v35 = 0uLL;
      v36 = 0uLL;
      UtcJsonEtwReader::GetSchemaTypeInfo((__int64)this, (const void **)&v36, &v35, (char *)&v43, v8, v34);
      v5 = v43;
    }
    if ( *((_QWORD *)this + 39) )
    {
      v9 = *((_QWORD *)this + 36);
      v10 = *((_QWORD *)this + 39) - 1LL + *((_QWORD *)this + 38);
      v11 = *((_QWORD *)this + 5);
      v12 = v10 & (*((_QWORD *)this + 37) - 1LL);
      v36.m128i_i64[0] = v11;
      v36.m128i_i32[2] = 0;
      v13 = v36;
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 8 * v12) + 8LL) )
      {
        v14 = *((_QWORD *)this + 36);
        v15 = v10 & (*((_QWORD *)this + 37) - 1LL);
        LODWORD(v43) = 255;
        v16 = (__m128i *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                           (__int64)this,
                           &v36,
                           *(_QWORD *)(v14 + 8 * v15),
                           (__int64)a2 + 16,
                           (int *)&v43);
        v11 = *((_QWORD *)this + 5);
        v13 = *v16;
      }
      v17 = *((_QWORD *)this + 39);
      v18 = *((_QWORD *)this + 38) - 1LL;
      v19 = *((_QWORD *)this + 37) - 1LL;
      v36.m128i_i64[0] = v11;
      v36.m128i_i32[2] = 0;
      v20 = v19 & (v17 + v18);
      v38 = 2;
      v21 = *((_QWORD *)this + 36);
      v37[0] = v13;
      v40 = 0;
      v37[1] = v36;
      v22 = *(_QWORD *)(v21 + 8 * v20);
      v39 = *(_BYTE *)(v22 + 32) == 0;
      v41 = 0;
      v42 = 0;
      if ( *((_QWORD *)this + 37) <= (unsigned __int64)(v17 + 1) )
        std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap((char *)this + 280);
      v23 = *((_QWORD *)this + 37) - 1LL;
      *((_QWORD *)this + 38) &= v23;
      v24 = v23 & (*((_QWORD *)this + 39) + *((_QWORD *)this + 38));
      if ( !*(_QWORD *)(*((_QWORD *)this + 36) + 8 * v24) )
      {
        size_of = std::_Get_size_of_n<40>(1uLL);
        v26 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
        v22 = *((_QWORD *)this + 36);
        *(_QWORD *)(v22 + 8 * v24) = v26;
      }
      std::_Default_allocator_traits<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::construct<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        v22,
        *(_QWORD *)(*((_QWORD *)this + 36) + 8 * v24),
        (__int64)v37);
      ++*((_QWORD *)this + 39);
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v13, 8)) )
      {
        if ( !v7 )
        {
          v43 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0, 0);
          if ( v43 )
          {
            v28 = *((_QWORD *)this + 37);
            v29 = *((_QWORD *)this + 36);
            v30 = v27 + *((_QWORD *)this + 38) - 1LL;
            v36.m128i_i64[0] = (__int64)&LocaleName;
            v36.m128i_i64[1] = 0LL;
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              (wchar_t *)&v35,
              *(_QWORD *)(v29 + 8 * ((v28 - 1) & v30)),
              v36.m128i_i8,
              (char *)&v43);
          }
        }
        v31 = *((_QWORD *)this + 39) - 1LL + *((_QWORD *)this + 38);
        if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v31 & (*((_QWORD *)this + 37) - 1LL))) + 34LL) )
        {
          v32 = *((_QWORD *)this + 36);
          v33 = v31 & (*((_QWORD *)this + 37) - 1LL);
          LODWORD(v43) = 255;
          v36.m128i_i64[0] = (__int64)&LocaleName;
          v36.m128i_i64[1] = 0LL;
          UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
            (__int64)this,
            &v35,
            *(_QWORD *)(v32 + 8 * v33),
            (__int64)&v36,
            (int *)&v43);
          *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 36)
                               + 8
                               * ((*((_QWORD *)this + 37) - 1LL) & (*((_QWORD *)this + 38) - 1LL + *((_QWORD *)this + 39))))
                   + 34LL) = 0;
        }
      }
    }
  }
}
