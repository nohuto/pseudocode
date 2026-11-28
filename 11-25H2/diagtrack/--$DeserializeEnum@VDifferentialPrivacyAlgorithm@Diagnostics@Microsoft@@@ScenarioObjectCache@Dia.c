/*
 * XREFs of ??$DeserializeEnum@VDifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAVDifferentialPrivacyAlgorithm@12@@Z @ 0x1802B7FA4
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB48 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1802BABAC (-_from_integral@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeEnum<Microsoft::Diagnostics::DifferentialPrivacyAlgorithm>(
        __int64 *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        _BYTE *a5)
{
  __int128 v5; // xmm1
  char v6; // cl
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+68h] [rbp+10h] BYREF

  v5 = *a2;
  v8 = *a3;
  v9 = v5;
  v10 = 0;
  if ( !Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
          a1,
          (__int64)&v9,
          &v8,
          a4,
          &v10) )
    return 0;
  v6 = *(_BYTE *)Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_from_integral(&v10);
  *a5 = v6;
  return 1;
}
