/*
 * XREFs of ExpressRootPortPmeEventWorker @ 0x140005758
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 *     PciBus_RootPortAttention @ 0x14002DE30 (PciBus_RootPortAttention.c)
 * Callees:
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x140005818 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x140005970 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x140006580 (ExpressRootPortEnablePmeInterrupt.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

void __fastcall ExpressRootPortPmeEventWorker(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // si
  _DWORD v5[4]; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v6[1024]; // [rsp+30h] [rbp-418h] BYREF

  v5[0] = 0;
  ExpressRootPortBuildPmeRequestors(a1, v6, a3, v5);
  ExpressRootPortAckPmeRequestorsAtDeviceSource(a1, v6, v5[0]);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 2464), 0xFFFFFFFE);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2456));
  if ( (*(_DWORD *)(a1 + 2448) & 1) != 0 )
    ExpressRootPortEnablePmeInterrupt(a1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2456), v4);
}
