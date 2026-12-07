/*
 * XREFs of _dynamic_initializer_for__g_bridgeEndpointRegistry__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__g_bridgeEndpointRegistry__()
{
  std::vector<BridgeEndpointRecord>::vector<BridgeEndpointRecord>();
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_bridgeEndpointRegistry__);
}
