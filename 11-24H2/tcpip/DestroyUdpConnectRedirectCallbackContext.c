/*
 * XREFs of DestroyUdpConnectRedirectCallbackContext @ 0x1400F7BC0
 * Callers:
 *     UdpConnectRedirectCallbackContinue @ 0x1400F7AF0 (UdpConnectRedirectCallbackContinue.c)
 *     ReleaseUdpConnectRedirectCallbackContext @ 0x140141828 (ReleaseUdpConnectRedirectCallbackContext.c)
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
