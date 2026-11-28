/*
 * XREFs of ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180140360
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800275EC (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18005F8F8 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18008ACD0 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800BE704 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB68 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 */

char __fastcall Microsoft::Diagnostics::TimeTriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v7; // [rsp+30h] [rbp-20h] BYREF
  __m128i v8; // [rsp+40h] [rbp-10h] BYREF

  v7 = *a3;
  Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(a1, a2, &v7);
  v7 = *(__m128i *)&off_180386DD0;
  v8 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (__int64)&v8,
    (__int128 *)v7.m128i_i8,
    0,
    (__m128i *)(a1 + 16));
  v8 = *(__m128i *)&off_180386E20;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v7,
    &v8,
    0LL,
    (unsigned __int64 *)(a1 + 72));
  v8 = *(__m128i *)&off_180386E10;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v7,
    &v8,
    0,
    (bool *)(a1 + 56));
  v8 = *(__m128i *)&off_180386DF0;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)&v7,
    &v8,
    0,
    (_OWORD *)(a1 + 80));
  v8 = *(__m128i *)&off_180386E00;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
    a2,
    (__int64)&v7,
    &v8,
    0LL,
    (_BYTE *)(a1 + 57));
  v8 = *(__m128i *)&off_180386DE0;
  v7 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
           a2,
           (__int64)&v7,
           &v8,
           0LL,
           (unsigned __int64 *)(a1 + 64));
}
