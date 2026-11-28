/*
 * XREFs of ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004D288
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EAF00 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18004E78C (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ??$construct@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@$$QEAU31@@Z @ 0x180050B58 (--$construct@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@-$_Default_allocator_t.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180110148 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x180168F60 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 */

void __fastcall UtcJsonEtwReader::BeginStructSchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v3; // r8
  char *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // rcx
  __int128 v9; // xmm0
  __int64 v10; // rax
  __int64 v11; // r8
  __int128 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 size_of; // rax
  __int64 v22; // rax
  __int128 v23; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v24[2]; // [rsp+40h] [rbp-30h] BYREF
  char v25; // [rsp+60h] [rbp-10h]
  bool v26; // [rsp+61h] [rbp-Fh]
  char v27; // [rsp+62h] [rbp-Eh]
  int v28; // [rsp+63h] [rbp-Dh]
  char v29; // [rsp+67h] [rbp-9h]
  int v30; // [rsp+80h] [rbp+10h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) && *((_QWORD *)this + 39) )
  {
    v3 = *((_QWORD *)this + 5);
    v4 = (char *)this + 280;
    v5 = *((_QWORD *)this + 38);
    DWORD2(v23) = 0;
    v6 = *((_QWORD *)this + 36);
    v7 = v5 - 1 + *((_QWORD *)this + 39);
    v8 = *((_QWORD *)this + 37) - 1LL;
    *(_QWORD *)&v23 = v3;
    v9 = v23;
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 8 * (v7 & v8)) + 8LL) )
    {
      v10 = *((_QWORD *)v4 + 1);
      v11 = v7 & (*((_QWORD *)v4 + 2) - 1LL);
      v30 = 255;
      v12 = (__int128 *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                          this,
                          &v23,
                          *(_QWORD *)(v10 + 8 * v11),
                          (char *)a2 + 16,
                          &v30);
      v3 = *((_QWORD *)this + 5);
      v9 = *v12;
    }
    DWORD2(v23) = 0;
    v13 = *((_QWORD *)this + 39);
    v14 = *((_QWORD *)this + 38) - 1LL;
    v15 = *((_QWORD *)v4 + 2) - 1LL;
    *(_QWORD *)&v23 = v3;
    v25 = 0;
    v16 = v15 & (v13 + v14);
    v27 = 0;
    v17 = *((_QWORD *)v4 + 1);
    v24[0] = v9;
    v18 = *(_QWORD *)(v17 + 8 * v16);
    v24[1] = v23;
    v26 = *(_BYTE *)(v18 + 32) == 0;
    v28 = 0;
    v29 = 0;
    if ( *((_QWORD *)v4 + 2) <= (unsigned __int64)(v13 + 1) )
      std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap(v4);
    v19 = *((_QWORD *)v4 + 2) - 1LL;
    *((_QWORD *)this + 38) &= v19;
    v20 = v19 & (*((_QWORD *)this + 38) + *((_QWORD *)this + 39));
    if ( !*(_QWORD *)(*((_QWORD *)v4 + 1) + 8 * v20) )
    {
      size_of = std::_Get_size_of_n<40>(1LL);
      v22 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      v18 = *((_QWORD *)v4 + 1);
      *(_QWORD *)(v18 + 8 * v20) = v22;
    }
    std::_Default_allocator_traits<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::construct<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      v18,
      *(_QWORD *)(*((_QWORD *)v4 + 1) + 8 * v20),
      v24);
    ++*((_QWORD *)this + 39);
  }
}
