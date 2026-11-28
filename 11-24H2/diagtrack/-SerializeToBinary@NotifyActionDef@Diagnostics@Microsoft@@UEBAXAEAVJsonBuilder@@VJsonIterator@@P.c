/*
 * XREFs of ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180342CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x180119838 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

void __fastcall Microsoft::Diagnostics::NotifyActionDef::SerializeToBinary(__int64 a1, signed __int64 *a2, _OWORD *a3)
{
  __int128 v6; // xmm0
  __int64 v7[2]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v8; // [rsp+50h] [rbp-30h] BYREF
  int v9[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+70h] [rbp-10h] BYREF
  char Src; // [rsp+90h] [rbp+10h] BYREF

  *(_OWORD *)v7 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v7);
  Src = *(_BYTE *)(a1 + 128);
  v7[0] = (__int64)L"sub";
  v7[1] = 3LL;
  JsonBuilder::AddValue(a2, v9, 0, (__int64)a3, (char **)v7, 0xF6u, 1u, &Src);
  v6 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a1 + 136), &v10);
  v8 = *(__m128i *)&off_1803A3FB0;
  *(_OWORD *)v7 = v6;
  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(a2, (__int64)v9, &v8, (__int64)v7);
}
