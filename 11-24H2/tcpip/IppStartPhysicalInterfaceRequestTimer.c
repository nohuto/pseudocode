/*
 * XREFs of IppStartPhysicalInterfaceRequestTimer @ 0x1400DF258
 * Callers:
 *     IppCreatePhysicalInterfaceRequest @ 0x1400DEEF0 (IppCreatePhysicalInterfaceRequest.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1400D3BF0 (RtlStartTimerWheelEntryTimer.c)
 */

void __fastcall IppStartPhysicalInterfaceRequestTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  __int64 v8; // rdx

  v4 = a3 + a4;
  v5 = a2 + 32;
  if ( !(a3 + a4) )
    v4 = 1;
  if ( RtlStartTimerWheelEntryTimer(a2 + 32, 0, v4) )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 22608), v8) )
      RtlResumeTimerWheel(*(_QWORD *)(a1 + 22608), a3);
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(a1 + 22608), v5) )
      IppTimerUpdateNextExpirationTick(a3, v4);
  }
}
