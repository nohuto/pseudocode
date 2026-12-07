/*
 * XREFs of PopFxAcpiForwardPepAcpiNotifyRequest
 * Callers:
 *     PopFxProcessWork
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoReleaseRemoveLockEx
 *     PopFxBugCheck
 *     PopFxFindAndReferenceAcpiDevice
 */

void __fastcall PopFxAcpiForwardPepAcpiNotifyRequest(ULONG_PTR BugCheckParameter2, int *a2)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  HIDWORD(v4[0]) = 0;
  if ( (int)PopFxFindAndReferenceAcpiDevice((__int64 *)BugCheckParameter2) >= 0 )
  {
    if ( !*(_QWORD *)(BugCheckParameter2 + 80) )
    {
      PopFxBugCheck(0x668uLL, BugCheckParameter2, *a2, 0LL);
    }
    v4[1] = *((_QWORD *)&PopFxPlatformInterface + 1);
    v4[0] = 0LL;
    v4[2] = 0LL;
    v4[3] = a2;
    guard_dispatch_icall_no_overrides((__int64)v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(BugCheckParameter2 + 312), (PVOID)0x66466F50, 0x20u);
  }
}
