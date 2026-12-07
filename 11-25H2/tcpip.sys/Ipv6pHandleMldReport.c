/*
 * XREFs of Ipv6pHandleMldReport
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppProcessMulticastDiscoveryReport
 *     LogIcmpReceiveDrop
 */

void __fastcall Ipv6pHandleMldReport(__int64 a1)
{
  __int64 v2; // rcx
  _NET_BUFFER *v3; // r10
  __int64 v4; // rsi
  int v5; // ebx
  PVOID DataBuffer; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  int v9; // ecx
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 8);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v3 = *(_NET_BUFFER **)(v2 + 8);
  if ( v3->DataLength < 0x18 )
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
    v5 = 1;
    v9 = -536853764;
LABEL_10:
    LogIcmpReceiveDrop((__int64)&Ipv6Global, 131, 0, v5, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), (__int64 *)a1, 8, v9);
    return;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  if ( (*(_BYTE *)(a1 + 184) & 0x10) != 0 )
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
    v5 = 40;
    v9 = -536853763;
    goto LABEL_10;
  }
  v5 = 0;
  DataBuffer = NdisGetDataBuffer(v3, 0x18u, &v10, 2u, 0);
  if ( *(_BYTE *)DataBuffer != 0x83 )
  {
    v5 = 39;
    v9 = -536853762;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    goto LABEL_10;
  }
  v7 = **(_QWORD ***)(*(_QWORD *)(a1 + 216) + 16LL);
  v8 = *((_QWORD *)DataBuffer + 1) - *v7;
  if ( *((_QWORD *)DataBuffer + 1) == *v7 )
  {
    v8 = *((_QWORD *)DataBuffer + 2) - v7[1];
  }
  if ( v8 )
  {
    v5 = 39;
    v9 = -536853761;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    goto LABEL_10;
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(v4, 2, (char *)DataBuffer + 8);
  if ( *(int *)(*(_QWORD *)(a1 + 8) + 140LL) < 0 )
  {
    v9 = -536853968;
    goto LABEL_10;
  }
}
