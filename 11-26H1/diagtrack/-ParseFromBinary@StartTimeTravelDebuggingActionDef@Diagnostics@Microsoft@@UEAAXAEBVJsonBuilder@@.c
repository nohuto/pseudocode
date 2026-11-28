/*
 * XREFs of ?ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1803350A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800808F0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800FB954 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x18016EECC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 */

char __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 v6; // r9
  __m128i v8; // [rsp+30h] [rbp-20h] BYREF
  __int128 v9; // [rsp+40h] [rbp-10h] BYREF

  v8 = (__m128i)*a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, (__int128 *)v8.m128i_i8);
  v8 = *(__m128i *)&off_1803B1A40;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v8, 1, a1 + 128);
  LOBYTE(v6) = 1;
  v9 = *(_OWORD *)&off_1803B1A30;
  v8 = (__m128i)*a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v8,
    &v9,
    v6,
    (_DWORD *)(a1 + 160));
  v9 = *(_OWORD *)&off_1803B1A50;
  v8 = (__m128i)*a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
           a2,
           (__int64)&v8,
           (__m128i *)&v9,
           1,
           (_QWORD *)(a1 + 168));
}
