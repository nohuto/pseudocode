/*
 * XREFs of ?SerializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18028CF94
 * Callers:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringVector(
        signed __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __m128i v5; // xmm0
  _OWORD *result; // rax
  __int64 v8; // rsi
  __int64 v9; // rbx
  char *Src; // rax
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-30h]
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF
  __int128 v14; // [rsp+60h] [rbp-18h] BYREF

  v5 = *(__m128i *)a3;
  v11 = *a3;
  v12 = _mm_srli_si128(v5, 8).m128i_u64[0];
  result = JsonBuilder::AddValue(a1, &v13, 0, a2, (char **)&v11, 0xFEu, 0, 0LL);
  v8 = a4[1];
  v9 = *a4;
  if ( v9 != v8 )
  {
    v12 = 0LL;
    v11 = (__int64)&LocaleName;
    do
    {
      Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9);
      result = JsonImplementType<wchar_t *>::AddValue(&v14, (size_t)a1, 0, (__int64)&v13, (char **)&v11, Src);
      v9 += 32LL;
    }
    while ( v9 != v8 );
  }
  return result;
}
