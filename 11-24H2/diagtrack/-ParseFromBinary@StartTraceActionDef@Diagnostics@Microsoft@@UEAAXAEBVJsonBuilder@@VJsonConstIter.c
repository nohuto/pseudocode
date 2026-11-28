/*
 * XREFs of ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180137530
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800275EC (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800BE704 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB68 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801376F0 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::StartTraceActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v11; // [rsp+60h] [rbp+10h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, &v9);
  v9 = *(_OWORD *)&off_180386A10;
  v10 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v10,
    &v9,
    0LL,
    (unsigned __int64 *)(a1 + 128));
  v11 = 0LL;
  v10 = *(_OWORD *)&off_1803869E0;
  v9 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
         a2,
         (__int64)&v9,
         &v10,
         0LL,
         &v11) )
  {
    *(_QWORD *)(a1 + 136) = 10000000 * v11;
  }
  LOBYTE(v11) = 0;
  LOBYTE(v6) = 1;
  v10 = *(_OWORD *)&off_180386A20;
  v9 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v9,
         &v10,
         v6,
         &v11) )
  {
    LOBYTE(v7) = v11;
    *(_BYTE *)(a1 + 144) = *(_BYTE *)Microsoft::Diagnostics::TracePriority::_from_integral(&v11, v7);
  }
  v10 = *(_OWORD *)&off_1803869F0;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v9,
    &v10,
    1,
    (bool *)(a1 + 145));
  v10 = *(_OWORD *)&off_180386A30;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v9,
    &v10,
    1,
    (bool *)(a1 + 146));
  v10 = *(_OWORD *)&off_180386A00;
  v9 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           a2,
           (__int64)&v9,
           &v10,
           1,
           (_DWORD *)(a1 + 148));
}
