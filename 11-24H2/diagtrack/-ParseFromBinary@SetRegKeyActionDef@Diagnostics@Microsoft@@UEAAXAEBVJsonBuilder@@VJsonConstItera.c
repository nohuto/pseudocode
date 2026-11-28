/*
 * XREFs of ?ParseFromBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18032C7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800275EC (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 */

char __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ParseFromBinary(__m128i *a1, __int64 *a2, __int128 *a3)
{
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  __int128 v8; // [rsp+40h] [rbp-10h] BYREF

  v7 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary((__int64)a1, (int)a2, &v7);
  v7 = *(_OWORD *)&off_1803A3B90;
  v8 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v8, &v7, 0, a1 + 8);
  v8 = *(_OWORD *)&off_1803A3B70;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v7, &v8, 0, a1 + 10);
  v8 = *(_OWORD *)&off_1803A3B80;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v7, &v8, 0, a1 + 12);
  v8 = *(_OWORD *)&off_1803A3B50;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v7, &v8, 0, a1 + 14);
  v8 = *(_OWORD *)&off_1803A3B60;
  v7 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           a2,
           (__int64)&v7,
           &v8,
           1,
           (bool *)a1[16].m128i_i8);
}
