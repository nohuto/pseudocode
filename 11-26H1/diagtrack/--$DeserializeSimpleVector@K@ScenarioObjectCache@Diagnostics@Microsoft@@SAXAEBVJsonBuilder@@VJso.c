/*
 * XREFs of ??$DeserializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x1800FD230
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180158274 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$_Emplace_reallocate@K@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAK$$QEAK@Z @ 0x1800FD5AC (--$_Emplace_reallocate@K@-$vector@KV-$allocator@K@std@@@std@@AEAAPEAKQEAK$$QEAK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  JsonBuilder *v10; // rsi
  unsigned int i; // edi
  __int64 v12; // rax
  wil::details::in1diag3 *v13; // r10
  _DWORD *v14; // rdx
  __int64 *v15; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-28h]
  JsonBuilder *v17; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v18[2]; // [rsp+38h] [rbp-18h]
  _BYTE v19[8]; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v22; // [rsp+60h] [rbp+10h] BYREF

  v5 = *(__m128i *)a3;
  v17 = *a3;
  *(_QWORD *)v18 = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v15, a2, (__int64)&v17);
  if ( v16 )
  {
    if ( *(_BYTE *)(*v15 + 4LL * v16 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v15);
    JsonBuilder::cbegin(v15, (__int64)&v17, (__int64)&v15);
    result = (_QWORD *)JsonBuilder::cend(v8, v19, &v15);
    v9 = a5;
    v10 = v17;
    for ( i = v18[0]; i != v20; i = (unsigned int)result )
    {
      v12 = *(_QWORD *)v10;
      v22 = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(v12 + 4LL * i, &v22) )
        wil::details::in1diag3::Throw_Hr(
          v13,
          (void *)0x44F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v15);
      v14 = (_DWORD *)v9[1];
      if ( v14 == (_DWORD *)v9[2] )
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long>(v9, v14, &v22);
      }
      else
      {
        *v14 = v22;
        v9[1] += 4LL;
      }
      result = (_QWORD *)JsonBuilder::NextIndex(v10, i);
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
        (int)v15);
    result = a5;
    if ( *a5 != a5[1] )
      a5[1] = *a5;
  }
  return result;
}
