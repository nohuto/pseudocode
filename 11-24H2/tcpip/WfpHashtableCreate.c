/*
 * XREFs of WfpHashtableCreate @ 0x1401225D8
 * Callers:
 *     AlepInitializeProxyMapping @ 0x14012253C (AlepInitializeProxyMapping.c)
 *     AlepInitializeConnectionPolicyMapping @ 0x14015A82C (AlepInitializeConnectionPolicyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166AA8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1401672A8 (WfpSetVpnTriggerSids.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x14018C9CC (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecFwdStateInit @ 0x14026BE1C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1402828D4 (IdpStateInit.c)
 *     IdpQosInit @ 0x140283178 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x140122614 (WfpHashtableCreateEx.c)
 */

__int64 WfpHashtableCreate()
{
  __int64 v0; // rax
  __int64 v1; // rbx

  v0 = WfpHashtableCreateEx(0);
  v1 = v0;
  if ( v0 )
    WfpReportError(v0, (int)"WfpHashtableCreate");
  return v1;
}
