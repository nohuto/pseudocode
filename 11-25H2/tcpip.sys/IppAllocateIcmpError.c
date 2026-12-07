/*
 * XREFs of IppAllocateIcmpError
 * Callers:
 *     IpIpsProviderSendIcmpError
 *     IppSendError
 *     Ipv6pSendRedirectHelper
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppAllocateIcmpError(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+28h] [rbp-10h]

  if ( _InterlockedIncrement(&dword_14022E270) > 1000 )
  {
LABEL_5:
    _InterlockedDecrement(&dword_14022E270);
    return 3221225626LL;
  }
  *a2 = 0LL;
  LOBYTE(v13) = 0;
  LODWORD(v12) = 0;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList((__int64)IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, v12, v13);
  *a1 = v8;
  if ( !v8 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"ICMP error packet (IPNG)");
    }
    goto LABEL_5;
  }
  if ( (int)NetioRetreatNetBufferList(v8, a4, a3) >= 0 )
  {
    *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(*a1 + 8), a4, 0LL, 1u, 0);
    return 0LL;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v10,
      L"retreat ICMP error packet (IPNG)");
  }
  NetioDereferenceNetBufferList(*a1, 0LL);
  *a1 = 0LL;
  return 3221225626LL;
}
