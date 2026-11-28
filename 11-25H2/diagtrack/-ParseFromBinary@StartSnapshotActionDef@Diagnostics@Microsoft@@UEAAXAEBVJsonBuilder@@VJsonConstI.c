/*
 * XREFs of ?ParseFromBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18031D960
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800275EC (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800BE6E4 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@F@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAF@Z @ 0x18031D59C (--$DeserializeSimpleConvertTo@F@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 */

char __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // r9
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  __m128i v9; // [rsp+40h] [rbp-10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+20h] BYREF

  v8 = (__int128)*a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, &v8);
  LOWORD(v10) = 0;
  v8 = *(_OWORD *)&off_1803A1890;
  v9 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<short>(
         a2,
         (__int64)&v9,
         (__m128i *)&v8,
         1,
         &v10) )
  {
    LODWORD(v10) = (__int16)v10;
    BYTE4(v10) = 1;
    *(_QWORD *)(a1 + 128) = v10;
  }
  v9 = *(__m128i *)&off_1803A1860;
  v8 = (__int128)*a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (__int64)&v8,
    (__int128 *)v9.m128i_i8,
    1,
    (__m128i *)(a1 + 136));
  v9 = *(__m128i *)&off_1803A1840;
  v8 = (__int128)*a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (__int64)&v8,
    (__int128 *)v9.m128i_i8,
    1,
    (__m128i *)(a1 + 168));
  LOBYTE(v6) = 0;
  v9 = *(__m128i *)&off_1803A1850;
  v8 = (__int128)*a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v8,
    &v9,
    v6,
    (unsigned __int64 *)(a1 + 200));
  v9 = *(__m128i *)&off_1803A1880;
  v8 = (__int128)*a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v8,
    &v9,
    1,
    (bool *)(a1 + 208));
  v9 = *(__m128i *)&off_1803A1870;
  v8 = (__int128)*a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           a2,
           (__int64)&v8,
           &v9,
           1,
           (bool *)(a1 + 209));
}
