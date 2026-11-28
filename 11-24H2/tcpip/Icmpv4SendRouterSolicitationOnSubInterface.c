/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface @ 0x140192980
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x140192B44 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1400D5A10 (LogIcmpSendDrop.c)
 *     IppSendDirect @ 0x1400DAD3C (IppSendDirect.c)
 *     IppNetAllocate @ 0x1400DB040 (IppNetAllocate.c)
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  IN_ADDR *v3; // rdi
  __int64 v6; // r8
  int v7; // r14d
  int v8; // [rsp+28h] [rbp-60h]
  _QWORD *v9; // [rsp+90h] [rbp+8h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (IN_ADDR *)&in4addr_broadcast;
  v10 = 0LL;
  v9 = 0LL;
  if ( (*(_BYTE *)(v2 + 393) & 0x40) == 0 )
    v3 = (IN_ADDR *)&in4addr_allroutersonlink;
  v7 = IppNetAllocate(&v10, (PVOID *)&v9, (unsigned __int16)(*(_WORD *)(v2 + 130) + 20), 8u);
  if ( v7 >= 0 )
  {
    *v9 = 10LL;
    v8 = 1;
    IppSendDirect((KSPIN_LOCK *)v2, a1, 0LL, a2, v3, v8, 0LL);
    ++dword_140220C38;
    ++dword_140220C68;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v6,
        L"IPv4 router solicitation packet (IPNG)");
    LogIcmpSendDrop(
      *(_QWORD *)(*(_QWORD *)v2 + 40LL),
      10,
      0,
      35,
      v7,
      **(_DWORD **)v2,
      **(_QWORD **)(a2 + 16),
      v3,
      v2,
      0,
      0,
      -536854117);
  }
}
