/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer
 * Callers:
 *     WfpDecrementTriggerCountAndQ
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpRemoveVpnAppSidTriggers
 *     WfpRemoveVpnFilePathTriggers
 *     WfpRemoveVpnSecurityDescriptorTrigger
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 * Callees:
 *     RoReferenceEx
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_14022C621 && dword_14022C650 )
  {
    if ( RoReferenceEx(&dword_14022D8B0) )
    {
      KeSetTimer(&Timer, stru_14022D828, &Dpc);
      byte_14022C621 = 1;
    }
  }
}
