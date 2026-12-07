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
  if ( vpnConnected && !byte_14022C610 && dword_14022C614 )
  {
    if ( RoReferenceEx(&dword_14022D7A8) )
    {
      KeSetTimer(&Timer, stru_14022D7A0, &Dpc);
      byte_14022C610 = 1;
    }
  }
}
