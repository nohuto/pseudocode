/*
 * XREFs of ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E30D4
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E20B0 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(
        signed __int64 *a1,
        __int64 a2,
        char *a3,
        __int64 *a4)
{
  __m128i v5; // xmm0
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp-28h]
  __int128 v10; // [rsp+50h] [rbp-20h] BYREF
  __int128 v11; // [rsp+60h] [rbp-10h] BYREF
  __int16 Src; // [rsp+88h] [rbp+18h] BYREF

  v5 = *(__m128i *)a4;
  v8 = *a4;
  v9 = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, &v10, 0, a2, (char **)&v8, 0xFFu, 0, 0LL);
  Src = *(_WORD *)a3;
  v8 = (__int64)L"ty";
  v9 = 2LL;
  JsonBuilder::AddValue(a1, &v11, 0, (__int64)&v10, (char **)&v8, 0xF6u, 2u, (char *)&Src);
  v8 = (__int64)L"h";
  v9 = 1LL;
  return JsonBuilder::AddValue(a1, &v11, 0, (__int64)&v10, (char **)&v8, 0xF6u, 8u, a3 + 8);
}
