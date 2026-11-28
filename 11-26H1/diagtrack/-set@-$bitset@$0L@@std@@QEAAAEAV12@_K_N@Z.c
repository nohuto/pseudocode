/*
 * XREFs of ?set@?$bitset@$0L@@std@@QEAAAEAV12@_K_N@Z @ 0x1801D9704
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ??$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$0L@@std@@V?$initializer_list@VFieldAggregationMode@Diagnostics@Microsoft@@@5@@Z @ 0x1802E5F74 (--$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@S.c)
 *     ??$SetBit@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$0L@@std@@VFieldAggregationMode@23@@Z @ 0x1802E6094 (--$SetBit@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::bitset<11>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  char v3; // al
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  int v6; // eax
  int v7; // ecx
  int v8; // ecx

  v3 = a2;
  v4 = a1;
  if ( a2 >= 0xB )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
  }
  v5 = a2 >> 5;
  v6 = 1 << v3;
  v7 = *(_DWORD *)(v4 + 4 * v5);
  if ( a3 )
    v8 = v6 | v7;
  else
    v8 = ~v6 & v7;
  *(_DWORD *)(v4 + 4 * v5) = v8;
  return v4;
}
