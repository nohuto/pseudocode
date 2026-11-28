/*
 * XREFs of ?SerializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x1802C5F44
 * Callers:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringVector(
        signed __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __m128i v4; // xmm0
  _OWORD *result; // rax
  __int64 v8; // rsi
  __int64 v9; // rbx
  char *Src; // rax
  size_t v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-30h]
  __int128 v14; // [rsp+50h] [rbp-28h] BYREF
  __int128 v15; // [rsp+60h] [rbp-18h] BYREF

  v4 = *(__m128i *)a3;
  LODWORD(v11) = 0;
  v12 = *a3;
  v13 = _mm_srli_si128(v4, 8).m128i_u64[0];
  result = JsonBuilder::AddValue(a1, &v14, 0, a2, (char **)&v12, 0xFEu, v11, 0LL);
  v8 = a4[1];
  v9 = *a4;
  if ( v9 != v8 )
  {
    v13 = 0LL;
    v12 = (__int64)&::Src;
    do
    {
      Src = (char *)v9;
      if ( *(_QWORD *)(v9 + 24) > 7uLL )
        Src = *(char **)v9;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (char **)a1, 0, (__int64)&v14, (char **)&v12, Src);
      v9 += 32LL;
    }
    while ( v9 != v8 );
  }
  return result;
}
