/*
 * XREFs of IppInspectSkipNetworkLayerHeaders
 * Callers:
 *     IdpSkipIntermediateIPHdrs
 *     InetInspectReceiveControlMessage
 *     IppParseAndFillNetworkAndTransportHeaderInfo
 *     IppParseTransProtocolAndPorts
 *     IPsecParseFwdPktForTransportLayerData
 *     IPsecParseFwdPktIcmpError
 *     ProcessIcmpErrorClassify
 * Callees:
 *     _guard_dispatch_icall
 *     Ipv4pSkipNetworkLayerHeaders
 *     Ipv6pSkipNetworkLayerHeaders
 */

__int64 __fastcall IppInspectSkipNetworkLayerHeaders(
        int a1,
        _NET_BUFFER *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        ULONG *a8)
{
  __int64 (__usercall *v8)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  int v10; // eax
  unsigned int v11; // edi
  ULONG CurrentMdlOffset; // eax
  ULONG v14; // edx
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  ULONG DataOffsetDelta; // [rsp+88h] [rbp+20h] BYREF

  v8 = off_14021AAA8;
  LOBYTE(v15) = 0;
  DataOffsetDelta = 0;
  if ( a1 )
  {
    v8 = off_1402214A8;
  }
  if ( (char *)v8 == (char *)Ipv6pSkipNetworkLayerHeaders )
  {
    v10 = Ipv6pSkipNetworkLayerHeaders(
            a2,
            a3,
            a4,
            0,
            (_OWORD *)a5,
            (_OWORD *)a6,
            0LL,
            (unsigned __int8 *)&v15,
            &DataOffsetDelta,
            0LL,
            0);
  }
  else if ( (char *)v8 == (char *)Ipv4pSkipNetworkLayerHeaders )
  {
    v10 = Ipv4pSkipNetworkLayerHeaders(a2, a3, a4, 0, (_DWORD *)a5, (_DWORD *)a6, 0LL, &v15, &DataOffsetDelta, 0LL, 0);
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(_NET_BUFFER *, _QWORD, _QWORD, _QWORD, __int64, __int64))v8)(a2, a3, a4, 0LL, a5, a6);
  }
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( a7 )
    {
      *a7 = v15;
    }
    if ( a8 )
    {
      *a8 = DataOffsetDelta;
    }
    return v11;
  }
  CurrentMdlOffset = a2->CurrentMdlOffset;
  v14 = DataOffsetDelta;
  if ( CurrentMdlOffset < DataOffsetDelta )
  {
    NdisRetreatNetBufferDataStart(a2, DataOffsetDelta, 0, NetioAllocateMdl);
    return v11;
  }
  a2->DataOffset -= DataOffsetDelta;
  a2->DataLength += v14;
  a2->CurrentMdlOffset = CurrentMdlOffset - v14;
  return v11;
}
