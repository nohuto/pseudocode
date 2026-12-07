/*
 * XREFs of WfpHashtableCreate
 * Callers:
 *     AlepInitializeConnectionPolicyMapping
 *     AlepInitializeProxyMapping
 *     IdpQosInit
 *     IdpStateInit
 *     IPsecFwdStateInit
 *     IPsecInitS2STunnelInterfaceTable
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSids
 * Callees:
 *     WfpHashtableCreateEx
 *     WfpReportError
 */

__int64 __fastcall WfpHashtableCreate(_RTL_DYNAMIC_HASH_TABLE *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx

  v1 = WfpHashtableCreateEx(0, a1);
  v2 = v1;
  if ( v1 )
  {
    WfpReportError(v1, "WfpHashtableCreate");
  }
  return v2;
}
