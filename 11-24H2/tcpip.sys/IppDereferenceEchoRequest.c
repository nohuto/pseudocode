/*
 * XREFs of IppDereferenceEchoRequest
 * Callers:
 *     Icmpv4pHandleEchoReplyAndError
 *     Icmpv6pHandleEchoReplyAndError
 *     IppCleanupEchoRequestManager
 *     IppEchoRequestSetTimeout
 *     IppNotificationTimeoutRoutine
 *     Ipv4SendEchoRequestComplete
 *     Ipv4SetAllEchoRequestParameters
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SendEchoRequestComplete
 *     Ipv6SetAllEchoRequestParameters
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     IppDereferenceCompartment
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
    {
      __fastfail(0xEu);
    }
    IppDereferenceCompartment(*((PVOID *)P + 7));
    ExFreePoolWithTag(P, v2 + 543503433);
  }
}
