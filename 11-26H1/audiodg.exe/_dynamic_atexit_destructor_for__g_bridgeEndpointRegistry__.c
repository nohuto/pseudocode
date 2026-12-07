/*
 * XREFs of _dynamic_atexit_destructor_for__g_bridgeEndpointRegistry__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@YAXPEAUBridgeEndpointRecord@@QEAU1@AEAV?$allocator@UBridgeEndpointRecord@@@0@@Z
 */

void dynamic_atexit_destructor_for__g_bridgeEndpointRegistry__()
{
  if ( (_QWORD)g_bridgeEndpointRegistry )
  {
    std::_Destroy_range<std::allocator<BridgeEndpointRecord>>(
      g_bridgeEndpointRegistry,
      *((__int64 *)&g_bridgeEndpointRegistry + 1));
    std::_Deallocate<16>(
      (void *)g_bridgeEndpointRegistry,
      (qword_1400E61F0 - g_bridgeEndpointRegistry) & 0xFFFFFFFFFFFFFFF0uLL);
    g_bridgeEndpointRegistry = 0uLL;
  }
}
