/*
 * XREFs of WfpInitializeHashContext @ 0x140118374
 * Callers:
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1402692C0 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x14026BD94 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x140276F70 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSASPIHashCalculationCallback @ 0x140277800 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x140277D0C (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x14027DE50 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x14027F034 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x14027F09C (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x140282B10 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpInitializeHashContext(_QWORD *a1)
{
  *a1 = 0LL;
}
