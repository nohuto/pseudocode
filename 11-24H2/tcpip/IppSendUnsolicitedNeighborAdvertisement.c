/*
 * XREFs of IppSendUnsolicitedNeighborAdvertisement @ 0x1400DB17C
 * Callers:
 *     IppDadAnnouncementTimeout @ 0x140046640 (IppDadAnnouncementTimeout.c)
 *     IppAddressSetTimeout @ 0x140046D60 (IppAddressSetTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1400DA620 (IppGetNextSubInterfaceOnInterface.c)
 *     IppTraceNeighborDiscovery @ 0x1400DC118 (IppTraceNeighborDiscovery.c)
 *     IppTraceNsUnderDs @ 0x14012BB84 (IppTraceNsUnderDs.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

_QWORD *__fastcall IppSendUnsolicitedNeighborAdvertisement(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v3; // r8
  __int64 v4; // rbp
  __int64 v5; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rdi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v3 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(v1, &v8, v3);
    v7 = result;
    if ( !result )
      break;
    v8 = result[2];
    if ( (int *)v4 == &Ipv4Global )
    {
      if ( (byte_1402339C8 & 0x10) != 0 )
        IppTraceNeighborDiscovery(v1, **(_QWORD **)(a1 + 16), **(_QWORD **)(a1 + 16), 11LL);
      if ( IsSystemInDs )
        IppTraceNsUnderDs(1LL, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 28LL));
      v5 = **(_QWORD **)(a1 + 16);
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, __int64, _QWORD, _QWORD))(v4 + 312))(
        v5,
        v1,
        v7,
        0LL,
        a1,
        0LL,
        **(_QWORD **)(a1 + 16));
    }
    else
    {
      if ( (byte_1402339C8 & 0x10) != 0 )
        IppTraceNeighborDiscovery(v1, &in6addr_any, **(_QWORD **)(a1 + 16), 13LL);
      if ( IsSystemInDs )
        IppTraceNsUnderDs(1LL, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 28LL));
      (*(void (__fastcall **)(_QWORD *, _QWORD, const IN6_ADDR *, __int64))(v4 + 320))(v7, 0LL, &in6addr_any, a1);
    }
    v3 = v7;
  }
  return result;
}
