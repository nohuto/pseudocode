/*
 * XREFs of IppAllocateIcmpError @ 0x140106658
 * Callers:
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     IpIpsProviderSendIcmpError @ 0x1401824E0 (IpIpsProviderSendIcmpError.c)
 *     Ipv6pSendRedirectHelper @ 0x140196540 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAllocateIcmpError(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  char v12; // [rsp+28h] [rbp-10h]

  if ( _InterlockedIncrement(&dword_14022E270) > 1000 )
  {
LABEL_5:
    _InterlockedDecrement(&dword_14022E270);
    return 3221225626LL;
  }
  *a2 = 0LL;
  v12 = 0;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, v12);
  *a1 = v8;
  if ( !v8 )
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v9,
        L"ICMP error packet (IPNG)");
    goto LABEL_5;
  }
  if ( (int)NetioRetreatNetBufferList(v8, a4, a3) >= 0 )
  {
    *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(*a1 + 8), a4, 0LL, 1u, 0);
    return 0LL;
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v10,
      L"retreat ICMP error packet (IPNG)");
  NetioDereferenceNetBufferList(*a1, 0LL);
  *a1 = 0LL;
  return 3221225626LL;
}
