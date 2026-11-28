/*
 * XREFs of InetValidateIoctlRequestAsAddress @ 0x1400F0F80
 * Callers:
 *     UdpIoControlEndpoint @ 0x14007EF40 (UdpIoControlEndpoint.c)
 *     RawIoControlEndpoint @ 0x1400F0DD4 (RawIoControlEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetValidateIoctlRequestAsAddress(unsigned __int16 a1, __int64 a2, char a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // r10
  __int16 *v5; // rax
  __int16 v6; // ax
  unsigned __int64 v7; // rcx
  unsigned int v8; // ecx

  v3 = *(_QWORD *)(a2 + 40);
  v4 = a1;
  if ( v3 && (v5 = *(__int16 **)(a2 + 32)) != 0LL )
  {
    v6 = *v5;
    if ( v6 != 2 && v6 != 23 )
      return 3221225991LL;
    v7 = 28LL;
    if ( v6 != 23 )
      v7 = 16LL;
    if ( v3 < v7 )
      return 3221225991LL;
    if ( (unsigned int)v4 >= 0x23 )
      v8 = sockaddr_size[0];
    else
      v8 = sockaddr_size[v4];
    if ( v3 < v8 )
      return 3221225990LL;
  }
  else if ( !a3 || v3 || *(_QWORD *)(a2 + 32) )
  {
    return 3221225990LL;
  }
  return 0LL;
}
