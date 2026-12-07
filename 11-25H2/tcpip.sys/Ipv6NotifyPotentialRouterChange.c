/*
 * XREFs of Ipv6NotifyPotentialRouterChange
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pRouterSolicitationTimeout
 * Callees:
 *     IppDereferenceNsiClientContext
 *     McTemplateK0z_EtwWriteTransfer
 *     RoReferenceEx
 */

void __fastcall Ipv6NotifyPotentialRouterChange(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  char *Pool2; // rax
  __int64 v6; // r8
  __int128 v7; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v4 + 19536)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v4 + 19528) + 50LL) )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'tnPI');
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 6) = 0;
        *((_QWORD *)Pool2 + 2) = Pool2 + 64;
        *((_QWORD *)Pool2 + 1) = Ipv6NotifyPotentialRouterChangeAtPassive;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
        {
          __fastfail(0xEu);
        }
        *((_QWORD *)Pool2 + 11) = a1;
        *((_QWORD *)&v7 + 1) = Pool2 + 96;
        *(_QWORD *)&v7 = 1LL;
        *(_OWORD *)(Pool2 + 72) = *(_OWORD *)(a2 + 30);
        *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a1 + 16);
        *((_DWORD *)Pool2 + 24) = *(_DWORD *)(a2 + 24);
        *((_OWORD *)Pool2 + 2) = v7;
        *((_QWORD *)Pool2 + 6) = 4LL;
        NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, (__int64)Pool2);
      }
      else
      {
        IppDereferenceNsiClientContext(v4);
        if ( unk_1402338A3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v6,
            L"IPv6 potential router change workitem (IPNG)");
        }
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v4);
    }
  }
}
