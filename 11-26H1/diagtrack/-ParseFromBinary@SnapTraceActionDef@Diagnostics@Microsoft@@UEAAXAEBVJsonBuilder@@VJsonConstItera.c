/*
 * XREFs of ?ParseFromBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180081BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800808F0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180081038 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x18009B868 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800FB954 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::ParseFromBinary(bool *a1, __int64 *a2, __int128 *a3)
{
  int v6; // r9d
  int v7; // r9d
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary((__int64)a1, (int)a2, &v9);
  v9 = *(_OWORD *)&off_180391518;
  v10 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v10, &v9, 1, a1 + 128);
  v10 = *(_OWORD *)&off_180391538;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v9, &v10, 1, a1 + 129);
  v10 = *(_OWORD *)&off_1803914F8;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v9, &v10, 1, a1 + 130);
  v10 = *(_OWORD *)&off_180391528;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v9, &v10, 1, a1 + 131);
  v10 = *(_OWORD *)&off_1803914D8;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    (_DWORD)a2,
    (unsigned int)&v9,
    (unsigned int)&v10,
    0,
    (__int64)(a1 + 136));
  LOBYTE(v6) = 1;
  v10 = *(_OWORD *)&off_180391508;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    (_DWORD)a2,
    (unsigned int)&v9,
    (unsigned int)&v10,
    v6,
    (__int64)(a1 + 144));
  LOBYTE(v7) = 1;
  v10 = *(_OWORD *)&off_1803914E8;
  v9 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           (_DWORD)a2,
           (unsigned int)&v9,
           (unsigned int)&v10,
           v7,
           (__int64)(a1 + 152));
}
