/*
 * XREFs of ?ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180081FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800808F0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180081038 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::ParseFromBinary(bool *a1, __int64 *a2, __int128 *a3)
{
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF

  v6 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary((__int64)a1, (int)a2, &v6);
  v6 = *(_OWORD *)&off_1803913B8;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v7,
    (unsigned int)&v6,
    0,
    (__int64)(a1 + 128));
  v7 = *(_OWORD *)&off_1803913A8;
  v6 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v6, &v7, 1, a1 + 160);
  Microsoft::Diagnostics::GetFileActionDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::GetFileActionDef *)a1);
}
