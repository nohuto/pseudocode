/*
 * XREFs of IPSecRecvTunnelDatagramBatched @ 0x14018C550
 * Callers:
 *     IPsecTunnelRecvPacketQueueWorker @ 0x14018C8E0 (IPsecTunnelRecvPacketQueueWorker.c)
 * Callees:
 *     IppInspectInjectReceiveEx @ 0x14000BDB0 (IppInspectInjectReceiveEx.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x14018C064 (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

void __fastcall IPSecRecvTunnelDatagramBatched(_BYTE *Parameter)
{
  char v1; // bp
  char v2; // di
  unsigned __int8 v3; // si
  _BYTE *v4; // rbx
  _QWORD *v5; // r14
  __int64 v6; // rdx
  int v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+70h] [rbp+8h] BYREF

  if ( Parameter )
  {
    v1 = Parameter[28];
    v2 = 0;
    v3 = 0;
    v4 = Parameter;
    do
    {
      v8 = 0LL;
      v5 = v4;
      v8 = *(_QWORD *)(IpSecGetSecurityContext(*((_QWORD *)v4 + 1)) + 560);
      if ( v1 )
      {
        v3 = 1;
        if ( !*(_QWORD *)v4 )
          v2 = 1;
      }
      IppInspectInjectReceiveEx(
        *((_DWORD *)v4 + 4),
        *((_DWORD *)v4 + 5),
        *((_DWORD *)v4 + 6),
        0,
        *((_QWORD *)v4 + 1),
        1,
        v7,
        v3,
        v2);
      *((_QWORD *)v4 + 1) = 0LL;
      IPSecDeRefSa(24LL, &v8);
      v4 = *(_BYTE **)v4;
      IPSecCleanupRecvTunnelDatagramContext(v5, v6);
    }
    while ( v4 );
  }
}
