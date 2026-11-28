/*
 * XREFs of ReleaseUdpConnectRedirectCallbackContext @ 0x1401419B8
 * Callers:
 *     UdpConnectRedirectCallbackContinue @ 0x1400F7D90 (UdpConnectRedirectCallbackContinue.c)
 *     UdpConnectRedirect @ 0x14012AD60 (UdpConnectRedirect.c)
 * Callees:
 *     DestroyUdpConnectRedirectCallbackContext @ 0x1400F7E60 (DestroyUdpConnectRedirectCallbackContext.c)
 */

void __fastcall ReleaseUdpConnectRedirectCallbackContext(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64(a1, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
      __fastfail(0xEu);
    DestroyUdpConnectRedirectCallbackContext(a1);
  }
}
