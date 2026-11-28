/*
 * XREFs of IPSecCreateLockSa @ 0x140264988
 * Callers:
 *     IPSecCreateSa @ 0x14011FD84 (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
