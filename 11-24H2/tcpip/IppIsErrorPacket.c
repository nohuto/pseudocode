/*
 * XREFs of IppIsErrorPacket @ 0x14004EB90
 * Callers:
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 * Callees:
 *     Ipv4pSkipNetworkLayerHeaders @ 0x14004EDB0 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x14005FCA0 (Ipv6pSkipNetworkLayerHeaders.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppIsErrorPacket(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int8 v4; // r14
  bool v5; // zf
  struct _NET_BUFFER *v7; // rbp
  unsigned int v8; // ebx
  __int64 (__usercall *v9)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // rax
  __int64 v10; // rdx
  int v11; // eax
  char *DataBuffer; // rax
  char v14; // r14
  _BYTE v15[4]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+64h] [rbp-44h] BYREF
  __int64 Storage; // [rsp+68h] [rbp-40h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0;
  v5 = (*(_BYTE *)(a2 + 185) & 0x40) == 0;
  v16 = 0;
  Storage = 0LL;
  v15[0] = 0;
  v7 = *(struct _NET_BUFFER **)(v3 + 8);
  if ( v5 )
    v8 = *(_DWORD *)(a2 + 48);
  else
    v8 = 0;
  NetioRetreatNetBufferList(v3, v8, 0LL);
  v9 = *(__int64 (__usercall **)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int))(a1 + 264);
  LOBYTE(v10) = 1;
  if ( v9 == Ipv4pSkipNetworkLayerHeaders )
  {
    v11 = Ipv4pSkipNetworkLayerHeaders(v7, 0LL, 0LL, 0LL, (__int64)v15, (__int64)&v16, 0LL, 0);
  }
  else if ( v9 == Ipv6pSkipNetworkLayerHeaders )
  {
    v11 = Ipv6pSkipNetworkLayerHeaders(v7, 0LL, 0LL, 0LL, (__int64)v15, (__int64)&v16, 0LL, 0);
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned int *))v9)(
            v7,
            v10,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            v15,
            &v16);
  }
  if ( v11 >= 0 && (v15[0] == 1 || v15[0] == 58) && v7->DataLength >= 8 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(v7, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      v14 = *DataBuffer;
      if ( v15[0] == 1 )
        v4 = (unsigned __int8)(v14 - 3) <= 2u || (unsigned __int8)(v14 - 11) <= 1u;
      else
        v4 = (unsigned __int8)~v14 >> 7;
    }
  }
  if ( v16 <= v8 )
  {
    if ( v16 < v8 )
      NetioAdvanceNetBufferList(*(_QWORD *)(a2 + 8), v8 - v16);
  }
  else
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a2 + 8), v16 - v8, 0LL);
  }
  return v4;
}
