/*
 * XREFs of IPSecNlSendTunnelDatagramBatched
 * Callers:
 *     IPsecTunnelSendPacketQueueWorker
 * Callees:
 *     IPSecCleanupSendTunnelDatagramContext
 *     IPSecDeRefSa
 *     IPSecGetSaFromOutboundContext
 *     IpSecGetSecurityContext
 *     IPSecNlSendTunnelDatagramExpandStack
 */

void __fastcall IPSecNlSendTunnelDatagramBatched(__int64 *Entry)
{
  char v1; // di
  __int64 *v2; // rbx
  __int64 *v3; // rsi
  __int64 SecurityContext; // rax
  bool v5; // zf
  volatile signed __int32 *SaFromOutboundContext; // [rsp+30h] [rbp+8h] BYREF

  if ( Entry )
  {
    v1 = *((_BYTE *)Entry + 368);
    v2 = Entry;
    do
    {
      SaFromOutboundContext = 0LL;
      v3 = v2;
      SecurityContext = IpSecGetSecurityContext(v2[20]);
      SaFromOutboundContext = (volatile signed __int32 *)IPSecGetSaFromOutboundContext(SecurityContext);
      if ( v1 )
      {
        v5 = *v2 == 0;
        *((_BYTE *)v2 + 350) = 1;
        if ( v5 )
        {
          *((_BYTE *)v2 + 351) = 1;
        }
      }
      IPSecNlSendTunnelDatagramExpandStack((char *)v2);
      IPSecDeRefSa(24LL, &SaFromOutboundContext);
      v2 = (__int64 *)*v2;
      IPSecCleanupSendTunnelDatagramContext(v3, 1);
    }
    while ( v2 );
  }
}
