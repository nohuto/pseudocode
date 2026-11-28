/*
 * XREFs of IppCancelMulticastTimer @ 0x1400D2610
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x140048C44 (IppModifyMulticastGroupUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x14009BE64 (IppResetAllMulticastGroups.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1400D240C (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     TtStopTimer @ 0x140047574 (TtStopTimer.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047620 (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

__int64 __fastcall IppCancelMulticastTimer(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( (__int64 *)*a2 != a2 )
  {
    TtStopTimer(a1, a2);
    return IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
  return result;
}
