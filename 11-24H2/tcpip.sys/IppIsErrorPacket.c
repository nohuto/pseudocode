/*
 * XREFs of IppIsErrorPacket
 * Callers:
 *     IppSendError
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Ipv4pSkipNetworkLayerHeaders
 *     Ipv6pSkipNetworkLayerHeaders
 */

__int64 __fastcall IppIsErrorPacket(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int8 v4; // r14
  bool v5; // zf
  _NET_BUFFER *v7; // rbp
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v10; // rdx
  int v11; // eax
  char *DataBuffer; // rax
  char v14; // r14
  unsigned __int8 v15[4]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+64h] [rbp-44h] BYREF
  __int64 Storage; // [rsp+68h] [rbp-40h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0;
  v5 = (*(_BYTE *)(a2 + 185) & 0x40) == 0;
  v16 = 0;
  Storage = 0LL;
  v15[0] = 0;
  v7 = *(_NET_BUFFER **)(v3 + 8);
  if ( v5 )
  {
    v8 = *(_DWORD *)(a2 + 48);
  }
  else
  {
    v8 = 0;
  }
  NetioRetreatNetBufferList(v3, v8, 0LL);
  v9 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(a1 + 264);
  LOBYTE(v10) = 1;
  if ( (char *)v9 == (char *)Ipv4pSkipNetworkLayerHeaders )
  {
    v11 = Ipv4pSkipNetworkLayerHeaders(v7, 1, 0, 0, 0LL, 0LL, 0LL, v15, &v16, 0LL, 0);
  }
  else if ( (char *)v9 == (char *)Ipv6pSkipNetworkLayerHeaders )
  {
    v11 = Ipv6pSkipNetworkLayerHeaders(v7, 1, 0, 0, 0LL, 0LL, 0LL, v15, &v16, 0LL, 0);
  }
  else
  {
    v11 = v9(v7, v10, 0LL, 0LL, 0LL, 0LL, 0LL, v15, &v16);
  }
  if ( v11 >= 0 && (v15[0] == 1 || v15[0] == 58) && v7->DataLength >= 8 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(v7, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      v14 = *DataBuffer;
      if ( v15[0] == 1 )
      {
        v4 = (unsigned __int8)(v14 - 3) <= 2u || (unsigned __int8)(v14 - 11) <= 1u;
      }
      else
      {
        v4 = (unsigned __int8)~v14 >> 7;
      }
    }
  }
  if ( v16 <= v8 )
  {
    if ( v16 < v8 )
    {
      NetioAdvanceNetBufferList(*(_QWORD *)(a2 + 8), v8 - v16);
    }
  }
  else
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a2 + 8), v16 - v8, 0LL);
  }
  return v4;
}
