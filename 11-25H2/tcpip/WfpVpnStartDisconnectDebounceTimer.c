/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x140168D94
 * Callers:
 *     WfpLookupFilePathTableAndUpdateCount @ 0x14005C140 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpDecrementTriggerCountAndQ @ 0x140135234 (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x140166664 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1401666FC (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x140166794 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166898 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x140166C64 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x140167098 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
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
