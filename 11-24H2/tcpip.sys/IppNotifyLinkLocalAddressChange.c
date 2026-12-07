/*
 * XREFs of IppNotifyLinkLocalAddressChange
 * Callers:
 *     IppDadFailed
 *     IppLinkLocalAddressConfigurationTimeout
 *     IppStopLinkLocalAddressConfiguration
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

NTSTATUS __fastcall IppNotifyLinkLocalAddressChange(__int64 a1)
{
  _DWORD *Pool2; // rax
  __int64 v3; // r8
  NTSTATUS result; // eax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'gnpI');
  if ( Pool2 )
  {
    Pool2[7] = 0;
    Pool2[6] = 0;
    *((_QWORD *)Pool2 + 1) = IppHandleLinkLocalAddressChangeAtPassiveLevel;
    *((_QWORD *)Pool2 + 2) = a1;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
    {
      __fastfail(0xEu);
    }
    return NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, (__int64)Pool2);
  }
  else
  {
    result = unk_1402339C3;
    if ( unk_1402339C3 < 0 )
    {
      return McTemplateK0z_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_MEMORY_FAILURES,
               v3,
               L"link-local address change notify workitem (IPNG)");
    }
  }
  return result;
}
