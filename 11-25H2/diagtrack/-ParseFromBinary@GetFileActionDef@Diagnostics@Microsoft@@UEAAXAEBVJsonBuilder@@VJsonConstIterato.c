/*
 * XREFs of ?ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026650
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800275EC (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::ParseFromBinary(
        Microsoft::Diagnostics::GetFileActionDef *a1,
        __int64 a2,
        __int128 *a3)
{
  int v4; // edi
  int v6; // r9d
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = a2;
  v7 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v7);
  v7 = *(_OWORD *)&off_1803804A8;
  v8 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    v4,
    (unsigned int)&v8,
    (unsigned int)&v7,
    0,
    (__int64)a1 + 128);
  LOBYTE(v6) = 1;
  v8 = *(_OWORD *)&off_180380318;
  v7 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v7,
    (unsigned int)&v8,
    v6,
    (__int64)a1 + 160);
  Microsoft::Diagnostics::GetFileActionDef::EstablishParseDynamicMembers(a1);
}
