/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x140168FA4
 * Callers:
 *     WfpLookupFilePathTableAndUpdateCount @ 0x14005C0C0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1401350A4 (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x140166874 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x14016690C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1401669A4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166AA8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x140166E74 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1401672A8 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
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
