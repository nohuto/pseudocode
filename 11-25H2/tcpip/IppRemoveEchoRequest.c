/*
 * XREFs of IppRemoveEchoRequest @ 0x1400D15DC
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x14004511C (IppEchoRequestSetTimeout.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1400CE9F0 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1400D0810 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv6SendEchoRequestComplete @ 0x1400D0D70 (Ipv6SendEchoRequestComplete.c)
 *     Ipv4SendEchoRequestComplete @ 0x1400D0F50 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400D112C (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x14011F914 (Icmpv6pHandleEchoReplyAndError.c)
 *     IppCleanupEchoRequestManager @ 0x140185EE0 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x140186120 (IppNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemoveEchoRequest(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  _QWORD *v3; // rdx

  result = *(unsigned int *)(a1 + 68);
  if ( (result & 8) != 0 )
  {
    result = a1 + 16;
    v2 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(v2 + 8) != a1 + 16 || (v3 = *(_QWORD **)(a1 + 24), *v3 != result) )
      __fastfail(3u);
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    *(_DWORD *)(a1 + 68) &= ~8u;
  }
  return result;
}
