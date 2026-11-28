/*
 * XREFs of ?ParseFromBinary@RADARActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180342C00
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800808F0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x18009B868 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 */

char __fastcall Microsoft::Diagnostics::RADARActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  char result; // al
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v7 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, &v7);
  v7 = *(_OWORD *)&off_1803B1DB0;
  v8 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v8, &v7, 0, a1 + 128);
  v8 = *(_OWORD *)&off_1803B1DC0;
  v7 = *a3;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
             a2,
             (__int64)&v7,
             &v8,
             1,
             (unsigned __int64 *)(a1 + 160));
  if ( result )
    *(_BYTE *)(a1 + 168) = 1;
  return result;
}
