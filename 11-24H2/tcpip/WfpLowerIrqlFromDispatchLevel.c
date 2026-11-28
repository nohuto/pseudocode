/*
 * XREFs of WfpLowerIrqlFromDispatchLevel @ 0x1400CB5E0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059D40 (WfpShimGetStorageForClassifyValues.c)
 *     WfpNlShimInspectForwardDatagram @ 0x14005B170 (WfpNlShimInspectForwardDatagram.c)
 *     TlShimDirectClassify @ 0x1400CA8F0 (TlShimDirectClassify.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400CACF0 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400CBDCC (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpReinjectTunnelPacketFL @ 0x1400CF70C (WfpReinjectTunnelPacketFL.c)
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
      *v2 = 0;
  }
  KeLowerIrql(a1);
}
