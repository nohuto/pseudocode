/*
 * XREFs of ??$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@_N@Z @ 0x18018CA4C
 * Callers:
 *     ?SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802FA680 (-SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<_GUID>(
        signed __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char *Src,
        char a5)
{
  __m128i v5; // xmm0
  _OWORD *result; // rax
  size_t Size; // [rsp+30h] [rbp-38h]
  __int64 v8[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v9; // [rsp+50h] [rbp-18h] BYREF

  if ( a5 )
  {
    v5 = *a3;
    v8[0] = a3->m128i_i64[0];
    LODWORD(Size) = 16;
    v8[1] = _mm_srli_si128(v5, 8).m128i_u64[0];
    return JsonBuilder::AddValue(a1, &v9, 0, a2, (char **)v8, 0xFBu, Size, Src);
  }
  return result;
}
