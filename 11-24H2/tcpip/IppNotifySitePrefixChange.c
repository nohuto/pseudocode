/*
 * XREFs of IppNotifySitePrefixChange @ 0x140116E90
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x14004B4D4 (Ipv6pUpdateSitePrefix.c)
 *     IppAddSitePrefixEntry @ 0x140116D98 (IppAddSitePrefixEntry.c)
 *     IppRemoveSitePrefixEntry @ 0x140116E18 (IppRemoveSitePrefixEntry.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 */

void __fastcall IppNotifySitePrefixChange(__int64 a1, int a2)
{
  volatile signed __int64 *v3; // rsi
  __int64 v5; // rbx
  __int64 Pool2; // rax
  __int64 v7; // r8

  v3 = *(volatile signed __int64 **)(a1 + 16);
  v5 = *(_QWORD *)(*v3 + 40);
  if ( *(_DWORD *)(a1 + 56) == 1 && RoReferenceEx((volatile signed __int32 *)(v5 + 19536)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v5 + 19528) + 52LL) )
    {
      Pool2 = ExAllocatePool2(64LL, 128LL, 1953386569LL);
      if ( Pool2 )
      {
        *(_DWORD *)(Pool2 + 24) = a2;
        *(_QWORD *)(Pool2 + 16) = Pool2 + 64;
        *(_QWORD *)(Pool2 + 8) = IppNotifySitePrefixChangeAtPassive;
        if ( _InterlockedIncrement64(v3 + 19) <= 1 )
          __fastfail(0xEu);
        *(_OWORD *)(Pool2 + 64) = *(_OWORD *)a1;
        *(_OWORD *)(Pool2 + 80) = *(_OWORD *)(a1 + 16);
        *(_OWORD *)(Pool2 + 96) = *(_OWORD *)(a1 + 32);
        *(_OWORD *)(Pool2 + 112) = *(_OWORD *)(a1 + 48);
        NetioInsertWorkQueue(*v3 + 80, Pool2);
      }
      else
      {
        IppDereferenceNsiClientContext(v5);
        if ( byte_1402339C3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v7,
            L"site prefix change notify workitem (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v5);
    }
  }
}
