/*
 * XREFs of ??$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x1800FC344
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180158274 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1800FCB60 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z @ 0x1800FD11C (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned __int64>(
        __int64 *a1,
        __int64 a2,
        JsonBuilder **a3,
        char a4,
        _QWORD *a5)
{
  __m128i v5; // xmm0
  unsigned int v7; // r14d
  JsonBuilder *v8; // rcx
  unsigned int Index; // eax
  JsonBuilder *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r11
  _QWORD *v14; // rbx
  JsonBuilder *v15; // rsi
  unsigned int i; // edi
  __int64 v17; // rax
  wil::details::in1diag3 *v18; // r10
  _QWORD *v19; // rdx
  _QWORD *v21; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+28h] [rbp-18h]
  JsonBuilder *v23; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v24[2]; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned __int64 v26; // [rsp+60h] [rbp+20h] BYREF

  v5 = *(__m128i *)a3;
  v23 = *a3;
  *(_QWORD *)v24 = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v21, a2, (__int64)&v23);
  if ( v22 )
  {
    if ( *(_BYTE *)(*v21 + 4LL * v22 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v21);
    JsonBuilder::cbegin(v21, &v23, &v21);
    v7 = 0;
    LOBYTE(Index) = JsonBuilder::CanIterateOver(v8, (const struct JsonConstIterator *)&v21);
    if ( (_BYTE)Index )
    {
      Index = JsonBuilder::NextIndex(v10, *(_DWORD *)(*(_QWORD *)v10 + 4 * v13 + 8));
      v7 = Index;
    }
    v14 = a5;
    v15 = v23;
    for ( i = v24[0]; i != v7; i = Index )
    {
      v17 = *(_QWORD *)v15;
      v26 = 0LL;
      if ( !JsonImplementType<unsigned __int64>::ConvertTo(v17 + 4LL * i, &v26, v11, v12) )
        wil::details::in1diag3::Throw_Hr(
          v18,
          (void *)0x44F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v21);
      v19 = (_QWORD *)v14[1];
      if ( v19 == (_QWORD *)v14[2] )
      {
        std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(v14, v19, &v26);
      }
      else
      {
        *v19 = v26;
        v14[1] += 8LL;
      }
      Index = JsonBuilder::NextIndex(v15, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x442,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        (int)v21);
    LOBYTE(Index) = (_BYTE)a5;
    if ( *a5 != a5[1] )
      a5[1] = *a5;
  }
  return Index;
}
