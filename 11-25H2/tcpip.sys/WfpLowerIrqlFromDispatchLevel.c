/*
 * XREFs of WfpLowerIrqlFromDispatchLevel
 * Callers:
 *     TlShimDirectClassify
 *     WfpAleGetEnterpriseIdAndPolicyFlags
 *     WfpNlShimInspectForwardDatagram
 *     WfpProcessOutTransportStackIndication
 *     WfpReinjectTunnelPacketFL
 *     WfpShimGetStorageForClassifyValues
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     <none>
 */

void __fastcall WfpLowerIrqlFromDispatchLevel(KIRQL a1)
{
  _DWORD *v2; // rcx

  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( (unsigned int)(*v2 - 4) <= 1 )
    {
      *v2 = 0;
    }
  }
  KeLowerIrql(a1);
}
