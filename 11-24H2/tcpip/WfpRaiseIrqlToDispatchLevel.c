/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1400CB57C
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14005B170 (WfpNlShimInspectForwardDatagram.c)
 *     TlShimDirectClassify @ 0x1400CA8F0 (TlShimDirectClassify.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400CACF0 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400CBDCC (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpReinjectTunnelPacketFL @ 0x1400CF70C (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     <none>
 */

KIRQL WfpRaiseIrqlToDispatchLevel()
{
  KIRQL v0; // bl
  __int64 v1; // r8

  v0 = KfRaiseIrql(2u);
  if ( gWfpPerProContext )
  {
    v1 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v1 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v1 = 5;
  }
  return v0;
}
