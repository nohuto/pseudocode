/*
 * XREFs of ??$DeserializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x180140FB0
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_one_at_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAAEAKAEBK@Z @ 0x18023866C (--$_Emplace_one_at_back@AEBK@-$vector@KV-$allocator@K@std@@@std@@AEAAAEAKAEBK@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned long>(
        __int64 *a1,
        __int64 a2,
        JsonBuilder **a3,
        char a4,
        _QWORD *a5)
{
  __m128i v5; // xmm0
  _QWORD *result; // rax
  __int64 *v8; // rcx
  JsonBuilder *v9; // rdi
  unsigned int i; // ebx
  __int64 v11; // rax
  wil::details::in1diag3 *v12; // r11
  __int64 *v13; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-28h]
  JsonBuilder *v15; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v16[2]; // [rsp+38h] [rbp-18h]
  _BYTE v17[8]; // [rsp+40h] [rbp-10h] BYREF
  int v18; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v20; // [rsp+60h] [rbp+10h] BYREF

  v5 = *(__m128i *)a3;
  v15 = *a3;
  *(_QWORD *)v16 = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v13, a2, (__int64)&v15);
  if ( v14 )
  {
    if ( *(_BYTE *)(*v13 + 4LL * v14 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v13);
    JsonBuilder::cbegin(v13, (__int64)&v15, (__int64)&v13);
    result = (_QWORD *)JsonBuilder::cend(v8, (__int64)v17, (__int64)&v13);
    v9 = v15;
    for ( i = v16[0]; i != v18; i = (unsigned int)result )
    {
      v11 = *(_QWORD *)v9;
      v20 = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(v11 + 4LL * i, &v20) )
        wil::details::in1diag3::Throw_Hr(
          v12,
          (void *)0x443,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v13);
      std::vector<unsigned long>::_Emplace_one_at_back<unsigned long const &>(a5, &v20);
      result = (_QWORD *)JsonBuilder::NextIndex(v9, i);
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
        (int)v13);
    result = a5;
    if ( *a5 != a5[1] )
      a5[1] = *a5;
  }
  return result;
}
