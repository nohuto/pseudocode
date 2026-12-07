/*
 * XREFs of IppNotifySitePrefixChange
 * Callers:
 *     IppAddSitePrefixEntry
 *     IppRemoveSitePrefixEntry
 *     Ipv6pUpdateSitePrefix
 * Callees:
 *     IppDereferenceNsiClientContext
 *     McTemplateK0z_EtwWriteTransfer
 *     RoReferenceEx
 */

void __fastcall IppNotifySitePrefixChange(__int64 a1, int a2)
{
  volatile signed __int64 *v3; // rsi
  __int64 v5; // rbx
  _DWORD *Pool2; // rax
  __int64 v7; // r8

  v3 = *(volatile signed __int64 **)(a1 + 16);
  v5 = *(_QWORD *)(*v3 + 40);
  if ( *(_DWORD *)(a1 + 56) == 1 && RoReferenceEx((volatile signed __int32 *)(v5 + 19536)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v5 + 19528) + 52LL) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'tnPI');
      if ( Pool2 )
      {
        Pool2[6] = a2;
        *((_QWORD *)Pool2 + 2) = Pool2 + 16;
        *((_QWORD *)Pool2 + 1) = IppNotifySitePrefixChangeAtPassive;
        if ( _InterlockedIncrement64(v3 + 19) <= 1 )
        {
          __fastfail(0xEu);
        }
        *((_OWORD *)Pool2 + 4) = *(_OWORD *)a1;
        *((_OWORD *)Pool2 + 5) = *(_OWORD *)(a1 + 16);
        *((_OWORD *)Pool2 + 6) = *(_OWORD *)(a1 + 32);
        *((_OWORD *)Pool2 + 7) = *(_OWORD *)(a1 + 48);
        NetioInsertWorkQueue(*v3 + 80, (__int64)Pool2);
      }
      else
      {
        IppDereferenceNsiClientContext(v5);
        if ( unk_1402338A3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v7,
            L"site prefix change notify workitem (IPNG)");
        }
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v5);
    }
  }
}
