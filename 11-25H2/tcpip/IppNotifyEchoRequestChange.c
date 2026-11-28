/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1400D1614
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x14004511C (IppEchoRequestSetTimeout.c)
 *     Ipv6SendEchoRequestComplete @ 0x1400D0D70 (Ipv6SendEchoRequestComplete.c)
 *     Ipv4SendEchoRequestComplete @ 0x1400D0F50 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400D112C (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x14011F914 (Icmpv6pHandleEchoReplyAndError.c)
 *     IppCleanupEchoRequestManager @ 0x140185EE0 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x140186120 (IppNotificationTimeoutRoutine.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  __int64 Pool2; // rax
  __int64 v5; // rsi
  __int64 v7; // r8

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 40LL);
  v3 = *(_DWORD *)(v2 + 24);
  if ( !RoReferenceEx((volatile signed __int32 *)(v2 + 19536)) )
    return 3221225473LL;
  if ( !*(_BYTE *)(*(_QWORD *)(v2 + 19528) + 48LL) )
  {
    IppDereferenceNsiClientContext(v2);
    return 3221225473LL;
  }
  Pool2 = ExAllocatePool2(64LL, v3 != 0 ? 96LL : 84LL, 1735290953LL);
  v5 = Pool2;
  if ( !Pool2 )
  {
    IppDereferenceNsiClientContext(v2);
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v7,
        L"echo request notification context (IPNG)");
    return 3221225473LL;
  }
  *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(a1 + 56);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 56) + 32LL)) <= 1 )
    __fastfail(0xEu);
  *(_OWORD *)(Pool2 + 16) = *(_OWORD *)(a1 + 88);
  *(_OWORD *)(Pool2 + 32) = *(_OWORD *)(a1 + 104);
  memmove((void *)(Pool2 + 48), (const void *)(a1 + 120), v3 != 0 ? 48LL : 36LL);
  NetioInsertWorkQueue(v2 + 20112, v5);
  return 0LL;
}
