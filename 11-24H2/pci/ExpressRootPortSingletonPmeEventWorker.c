/*
 * XREFs of ExpressRootPortSingletonPmeEventWorker @ 0x1400190A0
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 *     PciBus_RootPortAttention @ 0x14002DED0 (PciBus_RootPortAttention.c)
 * Callees:
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x140005818 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x140005970 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortAckPmeEvent @ 0x14000708C (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortEnableInterrupts @ 0x14001911C (ExpressRootPortEnableInterrupts.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall ExpressRootPortSingletonPmeEventWorker(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5[4]; // [rsp+20h] [rbp-428h] BYREF
  _QWORD v6[128]; // [rsp+30h] [rbp-418h] BYREF

  v5[0] = 0;
  ExpressRootPortBuildPmeRequestors(a1, v6, a3, v5);
  ExpressRootPortAckPmeRequestorsAtDeviceSource(a1, (__int64)v6, v5[0]);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 2464), 0xFFFFFFFE);
  ExpressRootPortAckPmeEvent(a1);
  return ExpressRootPortEnableInterrupts(a1);
}
