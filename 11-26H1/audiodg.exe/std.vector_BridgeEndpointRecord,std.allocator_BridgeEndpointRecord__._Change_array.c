/*
 * XREFs of ?_Change_array@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@AEAAXQEAUBridgeEndpointRecord@@_K1@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEA_JAEAVWeakRef@WRL@Microsoft@@@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@AEAAPEAUBridgeEndpointRecord@@QEAU2@AEA_JAEAVWeakRef@WRL@Microsoft@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@YAXPEAUBridgeEndpointRecord@@QEAU1@AEAV?$allocator@UBridgeEndpointRecord@@@0@@Z
 */

void __fastcall std::vector<BridgeEndpointRecord>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( (_QWORD)g_bridgeEndpointRegistry )
  {
    std::_Destroy_range<std::allocator<BridgeEndpointRecord>>(
      g_bridgeEndpointRegistry,
      *((__int64 *)&g_bridgeEndpointRegistry + 1));
    std::_Deallocate<16>(
      (void *)g_bridgeEndpointRegistry,
      (qword_1400E61F0 - g_bridgeEndpointRegistry) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  *(_QWORD *)&g_bridgeEndpointRegistry = a2;
  qword_1400E61F0 = a2 + 16 * a4;
  *((_QWORD *)&g_bridgeEndpointRegistry + 1) = a2 + 16 * a3;
}
