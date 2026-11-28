/*
 * XREFs of ?set@?$bitset@$0L@@std@@QEAAAEAV12@_K_N@Z @ 0x18021402C
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180164B64 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x180212F3C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ??$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$0L@@std@@V?$initializer_list@VFieldAggregationMode@Diagnostics@Microsoft@@@5@@Z @ 0x1802B9D28 (--$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@S.c)
 *     ??$SetBit@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$0L@@std@@VFieldAggregationMode@23@@Z @ 0x1802B9E40 (--$SetBit@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEA.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C59B0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAC08 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

__int64 __fastcall std::bitset<11>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  char v3; // al
  unsigned __int64 v5; // rdx
  int v6; // eax
  int v7; // ecx
  int v8; // ecx

  v3 = a2;
  if ( a2 >= 0xB )
  {
    std::bitset<11>::_Xran();
    JUMPOUT(0x18021406FLL);
  }
  v5 = a2 >> 5;
  v6 = 1 << (v3 & 0x1F);
  v7 = *(_DWORD *)(a1 + 4 * v5);
  if ( a3 )
    v8 = v6 | v7;
  else
    v8 = ~v6 & v7;
  *(_DWORD *)(a1 + 4 * v5) = v8;
  return a1;
}
