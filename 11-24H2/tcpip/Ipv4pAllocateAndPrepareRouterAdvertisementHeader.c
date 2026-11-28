/*
 * XREFs of Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x140192AC4
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192494 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppNetAllocate @ 0x1400DB040 (IppNetAllocate.c)
 */

_WORD *__fastcall Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
        _QWORD *a1,
        __int64 *a2,
        unsigned int a3,
        ULONG a4,
        __int16 a5)
{
  __int64 v6; // r8
  _WORD *result; // rax
  _QWORD *v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( (int)IppNetAllocate(a2, (PVOID *)&v8, a3, a4) >= 0 )
  {
    result = v8;
    *v8 = 0LL;
    result[3] = a5;
    *a1 = result + 4;
    *(_BYTE *)result = 9;
    *((_BYTE *)result + 5) = 2;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v6,
        L"IPv4 router advertisement packet (IPNG)");
    *a1 = 0LL;
    return 0LL;
  }
  return result;
}
