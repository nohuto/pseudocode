/*
 * XREFs of ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB0CC
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800EB1E0 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(
        signed __int64 *a1,
        __int64 a2,
        char *a3,
        __int64 *a4)
{
  __m128i v4; // xmm0
  size_t Size; // [rsp+30h] [rbp-40h]
  size_t Sizea; // [rsp+30h] [rbp-40h]
  size_t Sizeb; // [rsp+30h] [rbp-40h]
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  __int128 v14; // [rsp+60h] [rbp-10h] BYREF
  __int16 Src; // [rsp+88h] [rbp+18h] BYREF

  v4 = *(__m128i *)a4;
  LODWORD(Size) = 0;
  v11 = *a4;
  v12 = _mm_srli_si128(v4, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, &v13, 0, a2, (char **)&v11, 0xFFu, Size, 0LL);
  Src = *(_WORD *)a3;
  v11 = (__int64)L"ty";
  v12 = 2LL;
  LODWORD(Sizea) = 2;
  JsonBuilder::AddValue(a1, &v14, 0, (__int64)&v13, (char **)&v11, 0xF6u, Sizea, (char *)&Src);
  v11 = (__int64)L"h";
  v12 = 1LL;
  LODWORD(Sizeb) = 8;
  return JsonBuilder::AddValue(a1, &v14, 0, (__int64)&v13, (char **)&v11, 0xF6u, Sizeb, a3 + 8);
}
