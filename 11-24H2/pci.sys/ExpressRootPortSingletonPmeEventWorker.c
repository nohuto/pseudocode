/*
 * XREFs of ExpressRootPortSingletonPmeEventWorker
 * Callers:
 *     PciBus_RootPortAttention
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     __security_check_cookie
 *     ExpressRootPortAckPmeEvent
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource
 *     ExpressRootPortBuildPmeRequestors
 *     ExpressRootPortEnableInterrupts
 */

void __fastcall ExpressRootPortSingletonPmeEventWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-428h] BYREF
  _QWORD v5[128]; // [rsp+30h] [rbp-418h] BYREF

  LODWORD(v4) = 0;
  ExpressRootPortBuildPmeRequestors(a1, v5, a3, (unsigned int *)&v4, v4);
  ExpressRootPortAckPmeRequestorsAtDeviceSource(a1, (__int64)v5, v4);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 2464), 0xFFFFFFFE);
  ExpressRootPortAckPmeEvent(a1);
  ExpressRootPortEnableInterrupts(a1);
}
