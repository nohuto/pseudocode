/*
 * XREFs of InetFilterIndicationBySessionInformationAf
 * Callers:
 *     InetLookupPortEndpoint
 *     ReferenceEndpointInAssignmentIfMatched
 *     TcpMatchReceive
 *     UdpReceiveDatagrams
 * Callees:
 *     _guard_dispatch_icall
 *     IN6_IS_ADDR_TEREDO
 *     McTemplateK0d_EtwWriteTransfer
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall InetFilterIndicationBySessionInformationAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v7)(); // rax
  int v9; // esi
  __int64 i; // rcx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  v11[0] = a2;
  v11[1] = a3;
  v11[2] = a4;
  v7 = *(__int64 (__fastcall **)())(v4 + 56);
  if ( v7 != IpNlpFilterIndicationBySessionInformation )
  {
    return ((__int64 (__fastcall *)(_QWORD *))v7)(v11);
  }
  if ( (unsigned int)(*(_DWORD *)(a4 + 24) - 3) <= 1 && a3 && *(_QWORD *)(a3 + 8) != *(_QWORD *)(a4 + 8) )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 2LL;
  }
  if ( !a3 && *(_QWORD *)a2 )
  {
    v9 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 112));
    for ( i = 0LL; (_DWORD)i != **(_DWORD **)a2; i = (unsigned int)(i + 1) )
    {
      if ( *(_DWORD *)(*(_QWORD *)a2 + 4 * i + 4) == v9 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
        goto LABEL_6;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
    if ( (unk_1402339CF & 0x20) != 0 )
    {
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_INDICATION_FILTERED_FOR_IFLIST,
        &MICROSOFT_TCPIP_PROVIDER,
        v9);
    }
  }
  else
  {
LABEL_6:
    if ( *(_BYTE *)(a2 + 48) == 10 || !IN6_IS_ADDR_TEREDO(**(const IN6_ADDR ***)(a4 + 16)) )
    {
      return 2LL;
    }
  }
  return 0LL;
}
