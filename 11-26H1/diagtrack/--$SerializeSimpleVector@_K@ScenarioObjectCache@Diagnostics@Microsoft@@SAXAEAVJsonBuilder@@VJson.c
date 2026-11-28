/*
 * XREFs of ??$SerializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x180173F00
 * Callers:
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned __int64>(
        signed __int64 *a1,
        __int64 a2,
        __int64 *a3,
        char **a4)
{
  __m128i v4; // xmm0
  _OWORD *result; // rax
  char *v8; // rsi
  char *Src; // rbx
  size_t Size; // [rsp+30h] [rbp-48h]
  size_t Sizea; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-30h]
  __int128 v14; // [rsp+50h] [rbp-28h] BYREF
  __int128 v15; // [rsp+60h] [rbp-18h] BYREF

  v4 = *(__m128i *)a3;
  LODWORD(Size) = 0;
  v12 = *a3;
  v13 = _mm_srli_si128(v4, 8).m128i_u64[0];
  result = JsonBuilder::AddValue(a1, &v14, 0, a2, (char **)&v12, 0xFEu, Size, 0LL);
  v8 = a4[1];
  Src = *a4;
  if ( Src != v8 )
  {
    v13 = 0LL;
    v12 = (__int64)&::Src;
    do
    {
      LODWORD(Sizea) = 8;
      result = JsonBuilder::AddValue(a1, &v15, 0, (__int64)&v14, (char **)&v12, 0xF6u, Sizea, Src);
      Src += 8;
    }
    while ( Src != v8 );
  }
  return result;
}
