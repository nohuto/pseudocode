/*
 * XREFs of IppDereferenceEchoRequest @ 0x1400D1750
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x14004511C (IppEchoRequestSetTimeout.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1400CE9F0 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400CEAF8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400CF8B4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1400D0810 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv6SendEchoRequestComplete @ 0x1400D0D70 (Ipv6SendEchoRequestComplete.c)
 *     Ipv4SendEchoRequestComplete @ 0x1400D0F50 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400D112C (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x14011F914 (Icmpv6pHandleEchoReplyAndError.c)
 *     IppCleanupEchoRequestManager @ 0x140185EE0 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x140186120 (IppNotificationTimeoutRoutine.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 */

void __fastcall IppDereferenceEchoRequest(PVOID P)
{
  int v2; // edi
  signed __int64 v3; // rax
  bool v4; // zf
  bool v5; // sf
  bool v6; // of
  signed __int64 v7; // rax

  v2 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)P + 7) + 40LL) + 24LL) != 0 ? 0x200 : 0;
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)P + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = __OFSUB__(v3, 1LL);
  v4 = v3 == 1;
  v5 = v3 - 1 < 0;
  v7 = v3 - 1;
  if ( v5 ^ v6 | v4 )
  {
    if ( v7 )
      __fastfail(0xEu);
    IppDereferenceCompartment(*((PVOID *)P + 7));
    ExFreePoolWithTag(P, v2 + 543503433);
  }
}
