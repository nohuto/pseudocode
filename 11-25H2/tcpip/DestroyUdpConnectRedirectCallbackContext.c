/*
 * XREFs of DestroyUdpConnectRedirectCallbackContext @ 0x1400F7E60
 * Callers:
 *     UdpConnectRedirectCallbackContinue @ 0x1400F7D90 (UdpConnectRedirectCallbackContinue.c)
 *     ReleaseUdpConnectRedirectCallbackContext @ 0x1401419B8 (ReleaseUdpConnectRedirectCallbackContext.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyUdpConnectRedirectCallbackContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x74727543u);
  ExFreePoolWithTag(P, 0x74727543u);
}
