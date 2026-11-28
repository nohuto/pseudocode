/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x1400442D4
 * Callers:
 *     IppEphemeralLoopbackAddressSetTimeout @ 0x140045540 (IppEphemeralLoopbackAddressSetTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x14017D3B0 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppTraceAddressDeletedEvent @ 0x14009D558 (IppTraceAddressDeletedEvent.c)
 *     IppDeleteAdaptiveTableEntry @ 0x140140FF4 (IppDeleteAdaptiveTableEntry.c)
 */

__int64 __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = *(_QWORD **)(a1 + 8);
  IppDeleteAdaptiveTableEntry(*v1 + 1744LL);
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  IppTraceAddressDeletedEvent(v1, a1);
  return IppDereferenceLocalAddress(a1);
}
