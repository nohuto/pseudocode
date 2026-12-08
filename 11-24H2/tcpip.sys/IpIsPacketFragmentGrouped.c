/*
 * XREFs of IpIsPacketFragmentGrouped
 * Callers:
 *     IdpShouldSkipClassifyV6
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6
 *     IpSecFwPacketsProcessing
 *     IPSecInboundForwardDoTunnelProcessing
 *     IPSecOutboundForwardDoTunnelProcessing
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

char __fastcall IpIsPacketFragmentGrouped(int a1, NET_BUFFER_LIST *a2)
{
  __int64 *v2; // rbx
  PVOID DataBuffer; // rax
  int v6; // [rsp+50h] [rbp+7h] BYREF
  int v7; // [rsp+54h] [rbp+Bh] BYREF
  int v8; // [rsp+58h] [rbp+Fh] BYREF
  int v9; // [rsp+5Ch] [rbp+13h] BYREF
  __int64 v10; // [rsp+60h] [rbp+17h] BYREF
  __int64 v11; // [rsp+68h] [rbp+1Fh] BYREF
  _OWORD Storage[2]; // [rsp+70h] [rbp+27h] BYREF
  __int64 v13; // [rsp+90h] [rbp+47h]

  v2 = (__int64 *)&Ipv4Global;
  v9 = 0;
  v13 = 0LL;
  v8 = 0;
  v7 = 0;
  if ( a1 )
  {
    v2 = &Ipv6Global;
  }
  v6 = 0;
  v11 = 0LL;
  v10 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  if ( !*((_BYTE *)v2 + 19719) )
  {
    return 0;
  }
  DataBuffer = NdisGetDataBuffer(a2->FirstNetBuffer, *((unsigned __int16 *)v2 + 20), Storage, 1u, 0);
  return ((__int64 (__fastcall *)(__int64 *, NET_BUFFER_LIST *, PVOID, __int64 *, __int64 *, int *, int *, int *, int *))v2[27])(
           v2,
           a2,
           DataBuffer,
           &v11,
           &v10,
           &v9,
           &v8,
           &v7,
           &v6);
}
