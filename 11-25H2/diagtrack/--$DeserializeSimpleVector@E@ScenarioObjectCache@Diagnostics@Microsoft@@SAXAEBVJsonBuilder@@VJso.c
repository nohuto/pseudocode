/*
 * XREFs of ??$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180027E14
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x180026FE0 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18008B39C (ConvertToJsonUInt_unsigned_char_.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180124FC8 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned char>(
        __int64 a1,
        __int64 a2,
        JsonBuilder **a3,
        char a4,
        _QWORD *a5)
{
  __m128i v5; // xmm0
  __int64 v7; // rbx
  unsigned int v8; // esi
  JsonBuilder *v9; // rcx
  unsigned int Index; // eax
  JsonBuilder *v11; // rcx
  _QWORD *v12; // rbx
  JsonBuilder *v13; // r14
  unsigned int i; // edi
  __int64 v15; // rcx
  wil::details::in1diag3 *v16; // r11
  _BYTE *v17; // rdx
  __int64 *v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h]
  JsonBuilder *v21; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v22[2]; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v24; // [rsp+60h] [rbp+20h] BYREF

  v5 = *(__m128i *)a3;
  v21 = *a3;
  *(_QWORD *)v22 = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, &v19, a2, &v21);
  if ( (_DWORD)v20 )
  {
    v7 = (unsigned int)v20;
    if ( *(_BYTE *)(*v19 + 4LL * (unsigned int)v20 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v19);
    JsonBuilder::cbegin(v19, (__int64)&v21, (__int64)&v19);
    v8 = 0;
    LOBYTE(Index) = JsonBuilder::CanIterateOver(v9, (const struct JsonConstIterator *)&v19);
    if ( (_BYTE)Index )
    {
      Index = JsonBuilder::NextIndex(v11, *(_DWORD *)(*(_QWORD *)v11 + 4 * v7 + 8));
      v8 = Index;
    }
    v12 = a5;
    v13 = v21;
    for ( i = v22[0]; i != v8; i = Index )
    {
      v15 = *(_QWORD *)v13;
      v24 = 0;
      if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v15 + 4LL * i, &v24) )
        wil::details::in1diag3::Throw_Hr(
          v16,
          (void *)0x443,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v19);
      v17 = (_BYTE *)v12[1];
      if ( v17 == (_BYTE *)v12[2] )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v12, v17, &v24);
      }
      else
      {
        *v17 = v24;
        ++v12[1];
      }
      Index = JsonBuilder::NextIndex(v13, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x436,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        (int)v19);
    LOBYTE(Index) = (_BYTE)a5;
    if ( *a5 != a5[1] )
      a5[1] = *a5;
  }
  return Index;
}
