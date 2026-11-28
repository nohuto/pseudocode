/*
 * XREFs of Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400D76CC
 * Callers:
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1400D7658 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1400D2930 (LogIcmpSendDrop.c)
 *     IppSendDirect @ 0x1400D7C5C (IppSendDirect.c)
 *     IppNetAllocate @ 0x1400D7F60 (IppNetAllocate.c)
 *     IsLocalUnicastAddressOptimistic @ 0x1400D87D0 (IsLocalUnicastAddressOptimistic.c)
 *     IppTraceNeighborDiscovery @ 0x1400D9038 (IppTraceNeighborDiscovery.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall Ipv6pSendRouterSolicitationOnSubInterface(__int64 a1, void *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // r14
  size_t v8; // rbp
  unsigned __int16 v9; // di
  __int64 v10; // r8
  _BYTE *v11; // rcx
  __int64 result; // rax
  const IN6_ADDR *v13; // rdx
  const IN6_ADDR *v14; // rdx
  _QWORD *v15; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v16 = 0LL;
  v15 = 0LL;
  v7 = *(_QWORD *)(v3 + 48);
  v8 = *(unsigned __int8 *)(v7 + 2);
  if ( (*(_DWORD *)(v7 + 28) & 0x210) != 0x10
    || !*(_BYTE *)(v7 + 2)
    || !a3
    || (v9 = v8 + 2, (unsigned __int8)IsLocalUnicastAddressOptimistic(a3)) )
  {
    v9 = 0;
  }
  if ( (int)IppNetAllocate(&v16, &v15, (unsigned int)*(unsigned __int16 *)(v3 + 130) + 40, (unsigned int)v9 + 8) < 0 )
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v10,
        L"IPv6 router solicitation packet (IPNG)");
    if ( a3 )
      v14 = **(const IN6_ADDR ***)(a3 + 16);
    else
      v14 = &in6addr_any;
    return LogIcmpSendDrop(
             (int)&Ipv6Global,
             133,
             0,
             35,
             -1073741670,
             **(_DWORD **)v3,
             (__int64)v14,
             a2,
             v3,
             0,
             0,
             -536854055);
  }
  else
  {
    v11 = v15;
    *v15 = 133LL;
    if ( v9 )
    {
      v11[9] = v9 >> 3;
      v11[8] = 1;
      memmove(v11 + 10, (const void *)(v7 + 304), v8);
    }
    if ( (byte_1402338A8 & 0x10) != 0 )
    {
      if ( a3 )
        v13 = **(const IN6_ADDR ***)(a3 + 16);
      else
        v13 = &in6addr_any;
      IppTraceNeighborDiscovery(v3, v13, a2, 15LL);
    }
    result = IppSendDirect(v3, a1, 0LL, a3, a2, 58, 0LL);
    ++dword_1402266D8;
    ++dword_1402268F4;
  }
  return result;
}
