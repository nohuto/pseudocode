/*
 * XREFs of ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801C0A40
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180080A84 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009E5F0 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_integral@AsimovSyntheticType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180191FF0 (-_from_integral@AsimovSyntheticType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rdx
  __m128i v8; // [rsp+30h] [rbp-20h] BYREF
  __m128i v9; // [rsp+40h] [rbp-10h] BYREF
  char v10; // [rsp+70h] [rbp+20h] BYREF
  __int16 v11; // [rsp+80h] [rbp+30h]

  v8 = *a3;
  Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(a1, a2, &v8);
  v8 = *(__m128i *)&off_1803AD3B0;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v8, 0, a1 + 16);
  v10 = 0;
  v9 = *(__m128i *)&off_1803AD3A0;
  v8 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v8,
         &v9,
         0,
         &v10) )
  {
    LOBYTE(v6) = v10;
    LOBYTE(v11) = 1;
    HIBYTE(v11) = *Microsoft::Diagnostics::AsimovSyntheticType::_from_integral((__int64)&v10, v6);
    *(_WORD *)(a1 + 56) = v11;
  }
  v9 = *(__m128i *)&off_1803AD390;
  v8 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v8, &v9, 1, a1 + 64);
}
