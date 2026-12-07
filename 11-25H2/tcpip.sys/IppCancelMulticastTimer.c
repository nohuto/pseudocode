/*
 * XREFs of IppCancelMulticastTimer
 * Callers:
 *     IppModifyMulticastGroupUnderLock
 *     IppProcessMulticastDiscoveryReport
 *     IppResetAllMulticastGroups
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     TtStopTimer
 */

void __fastcall IppCancelMulticastTimer(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  if ( (_QWORD *)*a2 != a2 )
  {
    TtStopTimer(a1, (__int64)a2);
    IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
}
