/*
 * XREFs of IPSecCreateLockSa
 * Callers:
 *     IPSecCreateSa
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
