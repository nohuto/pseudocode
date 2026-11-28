/*
 * XREFs of ??$SerializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1802B8198
 * Callers:
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180107B30 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<_GUID>(
        signed __int64 *a1,
        __int64 a2,
        __int64 *a3,
        char **a4)
{
  __m128i v5; // xmm0
  _OWORD *result; // rax
  char *v8; // rsi
  char *Src; // rbx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-30h]
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF
  __int128 v13; // [rsp+60h] [rbp-18h] BYREF

  v5 = *(__m128i *)a3;
  v10 = *a3;
  v11 = _mm_srli_si128(v5, 8).m128i_u64[0];
  result = JsonBuilder::AddValue(a1, &v12, 0, a2, (char **)&v10, 0xFEu, 0, 0LL);
  v8 = a4[1];
  Src = *a4;
  if ( Src != v8 )
  {
    v11 = 0LL;
    v10 = (__int64)&LocaleName;
    do
    {
      result = JsonBuilder::AddValue(a1, &v13, 0, (__int64)&v12, (char **)&v10, 0xFBu, 0x10u, Src);
      Src += 16;
    }
    while ( Src != v8 );
  }
  return result;
}
