/*
 * XREFs of ?_Unchecked_begin@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@QEAAPEAUBridgeEndpointRecord@@XZ
 * Callers:
 *     ?GetBridgeSourceEndpoint@@YAJ_JPEAPEAUIBridgeSourceEndpointControl@@@Z
 * Callees:
 *     <none>
 */

__int64 std::vector<BridgeEndpointRecord>::_Unchecked_begin()
{
  return g_bridgeEndpointRegistry;
}
