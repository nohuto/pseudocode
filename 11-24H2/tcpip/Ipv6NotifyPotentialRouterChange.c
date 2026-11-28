/*
 * XREFs of Ipv6NotifyPotentialRouterChange @ 0x140194F30
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1401168C0 (Ipv6pRouterSolicitationTimeout.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 */

void __fastcall Ipv6NotifyPotentialRouterChange(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 Pool2; // rax
  __int64 v6; // r8
  __int128 v7; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v4 + 19536)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v4 + 19528) + 50LL) )
    {
      Pool2 = ExAllocatePool2(64LL, 104LL, 1953386569LL);
      if ( Pool2 )
      {
        *(_DWORD *)(Pool2 + 24) = 0;
        *(_QWORD *)(Pool2 + 16) = Pool2 + 64;
        *(_QWORD *)(Pool2 + 8) = Ipv6NotifyPotentialRouterChangeAtPassive;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
          __fastfail(0xEu);
        *(_QWORD *)(Pool2 + 88) = a1;
        *((_QWORD *)&v7 + 1) = Pool2 + 96;
        *(_QWORD *)&v7 = 1LL;
        *(_OWORD *)(Pool2 + 72) = *(_OWORD *)(a2 + 30);
        *(_QWORD *)(Pool2 + 64) = *(_QWORD *)(a1 + 16);
        *(_DWORD *)(Pool2 + 96) = *(_DWORD *)(a2 + 24);
        *(_OWORD *)(Pool2 + 32) = v7;
        *(_QWORD *)(Pool2 + 48) = 4LL;
        NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, Pool2);
      }
      else
      {
        IppDereferenceNsiClientContext(v4);
        if ( byte_1402339C3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v6,
            L"IPv6 potential router change workitem (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v4);
    }
  }
}
