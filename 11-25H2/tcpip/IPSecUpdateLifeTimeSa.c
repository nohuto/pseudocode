/*
 * XREFs of IPSecUpdateLifeTimeSa @ 0x1402755D8
 * Callers:
 *     IPSecProcessClearTextPacketOnSaInbound @ 0x140265250 (IPSecProcessClearTextPacketOnSaInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x140274F7C (IPSecSignalPacketCompleteOutbound.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1402750E0 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     WfpGetTickCount @ 0x1400CA9C0 (WfpGetTickCount.c)
 */

__int64 __fastcall IPSecUpdateLifeTimeSa(unsigned int a1, __int64 a2)
{
  unsigned __int64 TickCount; // rax
  __int64 v3; // r8

  _InterlockedAdd64((volatile signed __int64 *)(a2 + 416), a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 424));
  TickCount = WfpGetTickCount();
  return _InterlockedExchange64((volatile __int64 *)(v3 + 408), TickCount);
}
