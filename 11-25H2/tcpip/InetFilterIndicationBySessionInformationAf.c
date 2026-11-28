/*
 * XREFs of InetFilterIndicationBySessionInformationAf @ 0x140026950
 * Callers:
 *     ReferenceEndpointInAssignmentIfMatched @ 0x140026AA0 (ReferenceEndpointInAssignmentIfMatched.c)
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     InetLookupPortEndpoint @ 0x1400603A0 (InetLookupPortEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1400655C0 (UdpReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_TEREDO @ 0x14007FD00 (IN6_IS_ADDR_TEREDO.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1401269D0 (McTemplateK0d_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetFilterIndicationBySessionInformationAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v7)(); // rax
  unsigned int v9; // esi
  __int64 i; // rcx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]

  v4 = *(_QWORD *)(a1 + 48);
  v11 = a2;
  v12 = a3;
  v13 = a4;
  v7 = *(__int64 (__fastcall **)())(v4 + 56);
  if ( v7 != IpNlpFilterIndicationBySessionInformation )
    return ((__int64 (__fastcall *)(__int64 *))v7)(&v11);
  if ( (unsigned int)(*(_DWORD *)(a4 + 24) - 3) <= 1 && a3 && *(_QWORD *)(a3 + 8) != *(_QWORD *)(a4 + 8) )
    return 0LL;
  if ( !a2 )
    return 2LL;
  if ( !a3 && *(_QWORD *)a2 )
  {
    v9 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a2 + 112));
    for ( i = 0LL; (_DWORD)i != **(_DWORD **)a2; i = (unsigned int)(i + 1) )
    {
      if ( *(_DWORD *)(*(_QWORD *)a2 + 4 * i + 4) == v9 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
        goto LABEL_6;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
    if ( (byte_1402338AF & 0x20) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_INDICATION_FILTERED_FOR_IFLIST,
        &MICROSOFT_TCPIP_PROVIDER,
        v9,
        v11,
        v12,
        v13);
  }
  else
  {
LABEL_6:
    if ( *(_BYTE *)(a2 + 48) == 10 || !(unsigned __int8)IN6_IS_ADDR_TEREDO(**(_QWORD **)(a4 + 16)) )
      return 2LL;
  }
  return 0LL;
}
