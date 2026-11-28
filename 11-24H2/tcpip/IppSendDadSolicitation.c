/*
 * XREFs of IppSendDadSolicitation @ 0x1400DA544
 * Callers:
 *     IppAddressSetTimeout @ 0x140046D60 (IppAddressSetTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1400DA620 (IppGetNextSubInterfaceOnInterface.c)
 *     IppTraceNeighborDiscovery @ 0x1400DC118 (IppTraceNeighborDiscovery.c)
 *     IppTraceNsUnderDs @ 0x14012BB84 (IppTraceNsUnderDs.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppSendDadSolicitation(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  __int64 v4; // rbp
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v3 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(v1, &v7, v3);
    v6 = result;
    if ( !result )
      break;
    v7 = *(_QWORD *)(result + 16);
    if ( (byte_1402339C8 & 0x10) != 0 )
      IppTraceNeighborDiscovery(v1, &in6addr_any, **(_QWORD **)(a1 + 16), 11LL);
    if ( IsSystemInDs )
      IppTraceNsUnderDs(0LL, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 28LL));
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(v4 + 312))(
      0LL,
      v1,
      v6,
      0LL,
      0LL,
      0LL,
      **(_QWORD **)(a1 + 16));
    v3 = v6;
  }
  return result;
}
