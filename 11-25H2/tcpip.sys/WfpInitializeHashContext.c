/*
 * XREFs of WfpInitializeHashContext
 * Callers:
 *     IdpQosComputeHashSignature
 *     IPsecFwdStateComputeHashSignature
 *     IPSecNsConnHostInfoHashCalculationCallback
 *     IPSecNsConnWireInfoHashCalculationCallback
 *     IPSecSALarvalHashCalculationCallbackV4
 *     IPSecSALarvalHashCalculationCallbackV6
 *     IPSecSASPIHashCalculationCallback
 *     IPSecSATrafficHashCalculationCallbackV4
 *     IPSecSATrafficHashCalculationCallbackV6
 * Callees:
 *     <none>
 */

void __fastcall WfpInitializeHashContext(_QWORD *a1)
{
  *a1 = 0LL;
}
