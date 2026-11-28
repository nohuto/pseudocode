/*
 * XREFs of ??$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N_N@Z @ 0x180057BB0
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180108230 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802977B0 (-SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIt.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_UNKNOWN **__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
        int a1,
        int a2,
        __m128i *a3,
        void *a4,
        char a5)
{
  _UNKNOWN **result; // rax
  __m128i v6; // xmm0
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+50h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a5 )
  {
    v6 = *a3;
    v7[0] = a3->m128i_i64[0];
    v7[1] = _mm_srli_si128(v6, 8).m128i_u64[0];
    return (_UNKNOWN **)JsonBuilder::AddValue(a1, (int)&v8, 0, a2, (__int64)v7, 249, 1, a4);
  }
  return result;
}
