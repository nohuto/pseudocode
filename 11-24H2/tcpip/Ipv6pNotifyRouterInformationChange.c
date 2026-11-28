/*
 * XREFs of Ipv6pNotifyRouterInformationChange @ 0x14003BC40
 * Callers:
 *     Ipv6pRouterDnsTimeout @ 0x14004454C (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x14009CD0C (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401962BC (Ipv6pResetAutoConfiguredPref64Settings.c)
 *     Ipv6pRouterPref64Timeout @ 0x14019658C (Ipv6pRouterPref64Timeout.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

char __fastcall Ipv6pNotifyRouterInformationChange(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // rdi
  char result; // al
  __int64 Pool2; // rax
  __int64 v10; // r8

  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  result = RoReferenceEx(v7 + 19536);
  if ( result )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v7 + 19528) + 53LL) )
    {
      Pool2 = ExAllocatePool2(64LL, 64LL, 1953386569LL);
      if ( Pool2 )
      {
        *(_DWORD *)(Pool2 + 24) = 0;
        *(_QWORD *)(Pool2 + 16) = a1;
        *(_QWORD *)(Pool2 + 8) = Ipv6pNotifyRouterInformationChangeWorker;
        if ( a3 )
        {
          *(_OWORD *)(Pool2 + 32) = *(_OWORD *)a3;
          *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(a3 + 16);
        }
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
          __fastfail(0xEu);
        result = NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, Pool2);
        if ( (byte_1402339CC & 1) != 0 )
          return McTemplateK0qqqq_EtwWriteTransfer(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (unsigned int)&IP_ROUTER_INFORMATION_CHANGE_NOTIFICATION,
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                   *(_DWORD *)(a1 + 8),
                   **(_DWORD **)a1,
                   *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                   a4);
      }
      else
      {
        IppDereferenceNsiClientContext(v7);
        result = byte_1402339C3;
        if ( byte_1402339C3 < 0 )
          return McTemplateK0z_EtwWriteTransfer(
                   (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (__int64)&TCPIP_MEMORY_FAILURES,
                   v10,
                   L"IPv6 router information change workitem (IPNG)");
      }
    }
    else
    {
      return IppDereferenceNsiClientContext(v7);
    }
  }
  return result;
}
