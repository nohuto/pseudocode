/*
 * XREFs of IppTraceAddressDeletedEvent @ 0x14009D558
 * Callers:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1400442D4 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140049B50 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x14009D644 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 */

int *__fastcall IppTraceAddressDeletedEvent(__int64 a1)
{
  int *result; // rax
  __int64 v2; // r10

  if ( (byte_1402339C5 & 1) != 0 )
  {
    result = &Ipv4Global;
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    if ( (int *)v2 == &Ipv4Global )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) )
        return (int *)McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&IP_ADDRESS_DELETED_V1,
                        0,
                        *(_DWORD *)(a1 + 8),
                        *(_QWORD *)(v2 + 8));
    }
    else if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) )
    {
      return (int *)McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&IP_ADDRESS_DELETED_V1,
                      0,
                      *(_DWORD *)(a1 + 8),
                      *(_QWORD *)(v2 + 8));
    }
  }
  return result;
}
