/*
 * XREFs of ?ParseFromBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180320E50
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@F@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAF@Z @ 0x18031EC7C (--$DeserializeSimpleConvertTo@F@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 */

char __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::ParseFromBinary(__m128i *a1, __int64 *a2, __m128i *a3)
{
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  __m128i v8; // [rsp+40h] [rbp-10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+20h] BYREF

  v7 = (__int128)*a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary((__int64)a1, (int)a2, &v7);
  LOWORD(v9) = 0;
  v7 = *(_OWORD *)&off_1803A3900;
  v8 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<short>(
         a2,
         (__int64)&v8,
         (__m128i *)&v7,
         1,
         &v9) )
  {
    LODWORD(v9) = (__int16)v9;
    BYTE4(v9) = 1;
    a1[12].m128i_i64[0] = v9;
  }
  v8 = *(__m128i *)&off_1803A3920;
  v7 = (__int128)*a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v7, (__int128 *)v8.m128i_i8, 1, a1 + 8);
  v8 = *(__m128i *)&off_1803A3910;
  v7 = (__int128)*a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
           a2,
           (__int64)&v7,
           (__int128 *)v8.m128i_i8,
           1,
           a1 + 10);
}
