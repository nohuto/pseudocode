/*
 * XREFs of IppNotifyLinkLocalAddressChange @ 0x140123D8C
 * Callers:
 *     IppLinkLocalAddressConfigurationTimeout @ 0x1400472A4 (IppLinkLocalAddressConfigurationTimeout.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x140098E60 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDadFailed @ 0x14017CC34 (IppDadFailed.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppNotifyLinkLocalAddressChange(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8
  __int64 result; // rax

  Pool2 = ExAllocatePool2(64LL, 64LL, 1735290953LL);
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 28) = 0;
    *(_DWORD *)(Pool2 + 24) = 0;
    *(_QWORD *)(Pool2 + 8) = IppHandleLinkLocalAddressChangeAtPassiveLevel;
    *(_QWORD *)(Pool2 + 16) = a1;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
      __fastfail(0xEu);
    return NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, Pool2);
  }
  else
  {
    result = (unsigned __int8)byte_1402338A3;
    if ( byte_1402338A3 < 0 )
      return McTemplateK0z_EtwWriteTransfer(
               (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)&TCPIP_MEMORY_FAILURES,
               v3,
               L"link-local address change notify workitem (IPNG)");
  }
  return result;
}
