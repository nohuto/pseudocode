/*
 * XREFs of WfpLowerIrqlFromDispatchLevel @ 0x1400DEC40
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059DC0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpNlShimInspectForwardDatagram @ 0x14005B1F0 (WfpNlShimInspectForwardDatagram.c)
 *     WfpReinjectTunnelPacketFL @ 0x1400CC62C (WfpReinjectTunnelPacketFL.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400DD954 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1400DDF50 (TlShimDirectClassify.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DE350 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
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
