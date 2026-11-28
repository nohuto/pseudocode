/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x140050CF8
 * Callers:
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x14005B8B8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x140079C54 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1400501E4 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x14007F550 (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x140084B08 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(_DWORD *a1, __int64 a2)
{
  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, a1 + 642);
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
      ExpressUpdateReceiveLaneExitLatency();
  }
  return 0LL;
}
