/*
 * XREFs of ?_Unchecked_end@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@QEAAPEAUBridgeEndpointRecord@@XZ
 * Callers:
 *     ?GetBridgeSourceEndpoint@@YAJ_JPEAPEAUIBridgeSourceEndpointControl@@@Z
 * Callees:
 *     <none>
 */

__int64 std::vector<BridgeEndpointRecord>::_Unchecked_end()
{
  return *((_QWORD *)&g_bridgeEndpointRegistry + 1);
}
