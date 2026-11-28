/*
 * XREFs of ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057568
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057080 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18004E78C (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ??$construct@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@$$QEAU31@@Z @ 0x180050B58 (--$construct@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@-$_Default_allocator_t.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180053184 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180057800 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18010EE38 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x180168DE0 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 */

void __fastcall UtcJsonEtwReader::BeginArraySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int8 v4; // bl
  int v5; // r14d
  char v6; // r14
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __m128i v12; // xmm6
  __int64 v13; // rax
  __int64 v14; // r8
  __m128i *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r15
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 size_of; // rax
  __int64 v29; // rax
  int v30; // [rsp+30h] [rbp-31h]
  _QWORD v31[2]; // [rsp+38h] [rbp-29h] BYREF
  __m128i v32; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v33[2]; // [rsp+58h] [rbp-9h] BYREF
  char v34; // [rsp+78h] [rbp+17h]
  bool v35; // [rsp+79h] [rbp+18h]
  char v36; // [rsp+7Ah] [rbp+19h]
  int v37; // [rsp+7Bh] [rbp+1Ah]
  char v38; // [rsp+7Fh] [rbp+1Eh]
  __int64 v39; // [rsp+C8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) )
  {
    v4 = 0;
    v5 = *((_DWORD *)a2 + 10) >> 28;
    LOBYTE(v39) = 0;
    v6 = v5 & 1;
    if ( !v6 )
    {
      v7 = *((unsigned __int16 *)a2 + 22);
      v30 = *((unsigned __int16 *)a2 + 23);
      v31[0] = 0LL;
      v31[1] = 0LL;
      v32 = 0uLL;
      ((void (__fastcall *)(UtcJsonEtwReader *, __m128i *, _QWORD *, __int64 *, int, int))UtcJsonEtwReader::GetSchemaTypeInfo)(
        this,
        &v32,
        v31,
        &v39,
        v7,
        v30);
      v4 = v39;
    }
    if ( *((_QWORD *)this + 39) )
    {
      v8 = *((_QWORD *)this + 36);
      v9 = *((_QWORD *)this + 38) - 1LL + *((_QWORD *)this + 39);
      v10 = *((_QWORD *)this + 5);
      v11 = v9 & (*((_QWORD *)this + 37) - 1LL);
      v32.m128i_i64[0] = v10;
      v32.m128i_i32[2] = 0;
      v12 = v32;
      if ( *(_DWORD *)(*(_QWORD *)(v8 + 8 * v11) + 8LL) )
      {
        v13 = *((_QWORD *)this + 36);
        v14 = v9 & (*((_QWORD *)this + 37) - 1LL);
        LODWORD(v39) = 255;
        v15 = (__m128i *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                           (__int64)this,
                           &v32,
                           *(_QWORD *)(v13 + 8 * v14),
                           (__int64)a2 + 16,
                           (int *)&v39);
        v10 = *((_QWORD *)this + 5);
        v12 = *v15;
      }
      v16 = *((_QWORD *)this + 39);
      v17 = *((_QWORD *)this + 38) - 1LL;
      v18 = *((_QWORD *)this + 37) - 1LL;
      v32.m128i_i64[0] = v10;
      v32.m128i_i32[2] = 0;
      v19 = v18 & (v16 + v17);
      v34 = 1;
      v20 = *((_QWORD *)this + 36);
      v33[0] = v12;
      v36 = 0;
      v33[1] = v32;
      v21 = *(_QWORD *)(v20 + 8 * v19);
      v35 = *(_BYTE *)(v21 + 32) == 0;
      v37 = 0;
      v38 = 0;
      if ( *((_QWORD *)this + 37) <= (unsigned __int64)(v16 + 1) )
        std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap((char *)this + 280);
      v22 = *((_QWORD *)this + 37) - 1LL;
      *((_QWORD *)this + 38) &= v22;
      v23 = v22 & (*((_QWORD *)this + 39) + *((_QWORD *)this + 38));
      if ( !*(_QWORD *)(*((_QWORD *)this + 36) + 8 * v23) )
      {
        size_of = std::_Get_size_of_n<40>(1LL);
        v29 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
        v21 = *((_QWORD *)this + 36);
        *(_QWORD *)(v21 + 8 * v23) = v29;
      }
      std::_Default_allocator_traits<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::construct<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        v21,
        *(_QWORD *)(*((_QWORD *)this + 36) + 8 * v23),
        (__int64)v33);
      v24 = *((_QWORD *)this + 39) + 1LL;
      *((_QWORD *)this + 39) = v24;
      if ( !v6 )
      {
        if ( _mm_cvtsi128_si32(_mm_srli_si128(v12, 8)) )
        {
          if ( v4 > 7u || (v25 = 139, !_bittest(&v25, v4)) )
          {
            v39 = v4;
            if ( v4 )
            {
              v26 = *((_QWORD *)this + 36);
              v32.m128i_i64[0] = (__int64)&LocaleName;
              v27 = *((_QWORD *)this + 38) - 1LL;
              v32.m128i_i64[1] = 0LL;
              UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
                (__int64)this,
                (wchar_t *)v31,
                *(_QWORD *)(v26 + 8 * ((*((_QWORD *)this + 37) - 1LL) & (v27 + v24))),
                v32.m128i_i8,
                (char *)&v39);
            }
          }
        }
      }
    }
  }
}
