/*
 * XREFs of WfpHashtableCreate @ 0x140122878
 * Callers:
 *     AlepInitializeProxyMapping @ 0x1401227DC (AlepInitializeProxyMapping.c)
 *     AlepInitializeConnectionPolicyMapping @ 0x14015A60C (AlepInitializeConnectionPolicyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166898 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x140167098 (WfpSetVpnTriggerSids.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x14018C7BC (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecFwdStateInit @ 0x14026BE1C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1402828D4 (IdpStateInit.c)
 *     IdpQosInit @ 0x140283178 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1401228B4 (WfpHashtableCreateEx.c)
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
