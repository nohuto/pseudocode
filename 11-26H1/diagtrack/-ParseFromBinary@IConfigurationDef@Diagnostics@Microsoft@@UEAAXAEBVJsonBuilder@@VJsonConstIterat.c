/*
 * XREFs of ?ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802CC950
 * Callers:
 *     ?ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D13C0 (-ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180080A84 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@ActionDestination@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180081260 (-_from_integral@ActionDestination@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 */

char __fastcall Microsoft::Diagnostics::IConfigurationDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  _BYTE *v6; // rax
  __int64 v7; // rdx
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF
  char v11; // [rsp+60h] [rbp+10h] BYREF

  v9 = *(_OWORD *)&off_1803AC330;
  v10 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v10, &v9, 0, a1 + 16);
  v11 = 0;
  v10 = *(_OWORD *)&off_1803AC340;
  v9 = *a3;
  LOBYTE(v6) = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                 a2,
                 (__int64)&v9,
                 &v10,
                 1,
                 &v11);
  if ( (_BYTE)v6 )
  {
    LOBYTE(v7) = v11;
    v6 = Microsoft::Diagnostics::ActionDestination::_from_integral((__int64)&v11, v7);
    *(_BYTE *)(a1 + 48) = *v6;
  }
  return (char)v6;
}
