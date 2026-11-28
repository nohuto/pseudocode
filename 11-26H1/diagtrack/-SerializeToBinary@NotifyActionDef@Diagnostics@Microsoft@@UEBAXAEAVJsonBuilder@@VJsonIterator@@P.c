/*
 * XREFs of ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180357860
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1801621A4 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

void __fastcall Microsoft::Diagnostics::NotifyActionDef::SerializeToBinary(__int64 a1, signed __int64 *a2, _OWORD *a3)
{
  __int128 v6; // xmm0
  size_t Size; // [rsp+30h] [rbp-50h]
  __int64 v8[2]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v9; // [rsp+50h] [rbp-30h] BYREF
  int v10[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v11; // [rsp+70h] [rbp-10h] BYREF
  char Src; // [rsp+90h] [rbp+10h] BYREF

  *(_OWORD *)v8 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v8);
  Src = *(_BYTE *)(a1 + 128);
  v8[0] = (__int64)L"sub";
  v8[1] = 3LL;
  LODWORD(Size) = 1;
  JsonBuilder::AddValue(a2, v10, 0, (__int64)a3, (char **)v8, 0xF6u, Size, &Src);
  v6 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a1 + 136), &v11);
  v9 = *(__m128i *)&off_1803B2250;
  *(_OWORD *)v8 = v6;
  *(_OWORD *)v10 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(a2, (__int64)v10, &v9, (__int64)v8);
}
