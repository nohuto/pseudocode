/*
 * XREFs of Ipv6pHandleMldReport @ 0x1400D1DC8
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x14010A610 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppProcessMulticastDiscoveryReport @ 0x1400D240C (IppProcessMulticastDiscoveryReport.c)
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleMldReport(__int64 a1)
{
  __int64 v2; // rcx
  struct _NET_BUFFER *v3; // r10
  __int64 v4; // rsi
  int v5; // ebx
  _QWORD *DataBuffer; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  int v10; // ecx
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 8);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( v3->DataLength < 0x18 )
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
    v5 = 1;
    v10 = -536853764;
    return LogIcmpReceiveDrop((int)&Ipv6Global, 131, 0, v5, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), a1, 8, v10);
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  if ( (*(_BYTE *)(a1 + 184) & 0x10) != 0 )
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
    v5 = 40;
    v10 = -536853763;
    return LogIcmpReceiveDrop((int)&Ipv6Global, 131, 0, v5, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), a1, 8, v10);
  }
  v5 = 0;
  DataBuffer = NdisGetDataBuffer(v3, 0x18u, &v11, 2u, 0);
  if ( *(_BYTE *)DataBuffer != 0x83 )
  {
    v5 = 39;
    v10 = -536853762;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    return LogIcmpReceiveDrop((int)&Ipv6Global, 131, 0, v5, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), a1, 8, v10);
  }
  v7 = **(_QWORD ***)(*(_QWORD *)(a1 + 216) + 16LL);
  v8 = DataBuffer[1] - *v7;
  if ( DataBuffer[1] == *v7 )
    v8 = DataBuffer[2] - v7[1];
  if ( v8 )
  {
    v5 = 39;
    v10 = -536853761;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    return LogIcmpReceiveDrop((int)&Ipv6Global, 131, 0, v5, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), a1, 8, v10);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(v4, 2LL);
  result = *(_QWORD *)(a1 + 8);
  if ( *(int *)(result + 140) < 0 )
  {
    v10 = -536853968;
    return LogIcmpReceiveDrop((int)&Ipv6Global, 131, 0, v5, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), a1, 8, v10);
  }
  return result;
}
