/*
 * XREFs of ?ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013D320
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x18008A294 (--$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB48 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x18013D454 (-_from_integral@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int64 v6; // rdx
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  __int128 v9; // [rsp+40h] [rbp-10h] BYREF
  char v10; // [rsp+60h] [rbp+10h] BYREF

  v8 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, &v8);
  v8 = *(_OWORD *)&off_180384C90;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v8, 0, (__m128i *)(a1 + 136));
  v10 = 0;
  v9 = *(_OWORD *)&off_180384C60;
  v8 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v8,
         &v9,
         0LL,
         &v10) )
  {
    LOBYTE(v6) = v10;
    *(_BYTE *)(a1 + 128) = *(_BYTE *)Microsoft::Diagnostics::EnumDetails::ProcessDumpType::_from_integral(&v10, v6);
  }
  v9 = *(_OWORD *)&off_180384C80;
  v8 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v8, &v9, 1, (__m128i *)(a1 + 168));
  v9 = *(_OWORD *)&off_180384C70;
  v8 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
           a2,
           (__int64)&v8,
           &v9,
           0,
           (_DWORD *)(a1 + 200));
}
