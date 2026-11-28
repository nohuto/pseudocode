/*
 * XREFs of ?ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027B60
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x180027BDC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::ParseFromBinary(__int64 a1, int a2, __int128 *a3)
{
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v7 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v7);
  v7 = *(_OWORD *)&off_1803824B8;
  v8 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
           a2,
           (unsigned int)&v8,
           (unsigned int)&v7,
           0,
           a1 + 128);
}
