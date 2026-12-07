/*
 * XREFs of ExpressRootPortPmeEventWorker
 * Callers:
 *     PciBus_RootPortAttention
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     __security_check_cookie
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource
 *     ExpressRootPortBuildPmeRequestors
 *     ExpressRootPortEnablePmeInterrupt
 */

void __fastcall ExpressRootPortPmeEventWorker(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // si
  __int64 v5; // [rsp+20h] [rbp-428h] BYREF
  _QWORD v6[128]; // [rsp+30h] [rbp-418h] BYREF

  LODWORD(v5) = 0;
  ExpressRootPortBuildPmeRequestors(a1, v6, a3, (unsigned int *)&v5, v5);
  ExpressRootPortAckPmeRequestorsAtDeviceSource(a1, (__int64)v6, v5);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 2464), 0xFFFFFFFE);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2456));
  if ( (*(_DWORD *)(a1 + 2448) & 1) != 0 )
  {
    ExpressRootPortEnablePmeInterrupt(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2456), v4);
}
