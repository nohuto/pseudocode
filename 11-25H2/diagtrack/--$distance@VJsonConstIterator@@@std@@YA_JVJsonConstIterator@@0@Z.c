/*
 * XREFs of ??$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z @ 0x180104FC0
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18005D8FC (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18012E130 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18028BF00 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::distance<JsonConstIterator>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm1
  __int64 v3; // rdx
  unsigned int *v4; // r8
  __int128 v6; // [rsp+0h] [rbp-28h]

  v2 = *a2;
  v3 = 0LL;
  v6 = *(_OWORD *)a1;
  LODWORD(a1) = *(_QWORD *)(a1 + 8);
  while ( (_DWORD)a1 != DWORD2(v2) )
  {
    ++v3;
    v4 = (unsigned int *)(*(_QWORD *)v6 + 4LL * (unsigned int)a1);
    do
    {
      a1 = *v4;
      v4 = (unsigned int *)(*(_QWORD *)v6 + 4 * a1);
    }
    while ( *((_BYTE *)v4 + 7) == 0xFD );
  }
  return v3;
}
