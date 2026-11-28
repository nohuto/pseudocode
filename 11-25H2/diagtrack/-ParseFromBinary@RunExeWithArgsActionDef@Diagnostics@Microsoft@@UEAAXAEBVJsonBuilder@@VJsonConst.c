/*
 * XREFs of ?ParseFromBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800271E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800BE6E4 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::ParseFromBinary(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  int v4; // esi
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  __int128 v8; // [rsp+40h] [rbp-10h] BYREF

  v4 = a2;
  v7 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v7);
  v7 = *(_OWORD *)&off_1803803E8;
  v8 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(v4, (unsigned int)&v8, (unsigned int)&v7, 0, a1 + 128);
  v8 = *(_OWORD *)&off_180380468;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(v4, (unsigned int)&v7, (unsigned int)&v8, 0, a1 + 168);
  v8 = *(_OWORD *)&off_1803803F8;
  v7 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
           v4,
           (unsigned int)&v7,
           (unsigned int)&v8,
           0,
           a1 + 160);
}
