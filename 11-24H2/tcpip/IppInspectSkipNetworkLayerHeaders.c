/*
 * XREFs of IppInspectSkipNetworkLayerHeaders @ 0x14005FAF0
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x14005F7F0 (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x140069DEC (ProcessIcmpErrorClassify.c)
 *     IppParseTransProtocolAndPorts @ 0x140106938 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x14011A8C0 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x14018D704 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x14026C6F0 (IPsecParseFwdPktIcmpError.c)
 *     IdpSkipIntermediateIPHdrs @ 0x1402825D8 (IdpSkipIntermediateIPHdrs.c)
 * Callees:
 *     Ipv4pSkipNetworkLayerHeaders @ 0x14004EDB0 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x14005FCA0 (Ipv6pSkipNetworkLayerHeaders.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppInspectSkipNetworkLayerHeaders(
        int a1,
        struct _NET_BUFFER *a2,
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

  v8 = off_14021BA08;
  LOBYTE(v15) = 0;
  DataOffsetDelta = 0;
  if ( a1 )
    v8 = off_1402223B8;
  if ( v8 == Ipv6pSkipNetworkLayerHeaders )
  {
    v10 = Ipv6pSkipNetworkLayerHeaders(a2, a5, a6, 0LL, (__int64)&v15, (__int64)&DataOffsetDelta, 0LL, 0);
  }
  else if ( (char *)v8 == (char *)Ipv4pSkipNetworkLayerHeaders )
  {
    v10 = Ipv4pSkipNetworkLayerHeaders(a2, a3, a4, 0, (_DWORD *)a5, (_DWORD *)a6, 0LL, &v15, &DataOffsetDelta, 0LL, 0);
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(struct _NET_BUFFER *, _QWORD, _QWORD, _QWORD, __int64, __int64))v8)(
            a2,
            a3,
            a4,
            0LL,
            a5,
            a6);
  }
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( a7 )
      *a7 = v15;
    if ( a8 )
      *a8 = DataOffsetDelta;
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
