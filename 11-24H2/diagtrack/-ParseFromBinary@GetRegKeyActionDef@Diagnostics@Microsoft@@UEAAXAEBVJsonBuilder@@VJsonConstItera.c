/*
 * XREFs of ?ParseFromBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026710
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800275EC (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800BE704 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  int v4; // esi
  int v6; // r9d
  int v7; // r9d
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+10h] BYREF

  v4 = a2;
  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v9);
  v9 = *(_OWORD *)&off_180382348;
  v10 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(v4, (unsigned int)&v10, (unsigned int)&v9, 0, a1 + 128);
  LOBYTE(v6) = 1;
  v10 = *(_OWORD *)&off_180382338;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    v4,
    (unsigned int)&v9,
    (unsigned int)&v10,
    v6,
    a1 + 160);
  v11 = 0LL;
  v10 = *(_OWORD *)&off_180382498;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    v4,
    (unsigned int)&v9,
    (unsigned int)&v10,
    0,
    (__int64)&v11);
  *(_QWORD *)(a1 + 192) = v11;
  LOBYTE(v7) = 1;
  v10 = *(_OWORD *)&off_180382328;
  v9 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           v4,
           (unsigned int)&v9,
           (unsigned int)&v10,
           v7,
           a1 + 200);
}
