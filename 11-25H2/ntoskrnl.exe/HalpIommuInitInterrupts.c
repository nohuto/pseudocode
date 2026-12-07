/*
 * XREFs of HalpIommuInitInterrupts
 * Callers:
 *     HalpIommuInitSystem
 * Callees:
 *     HalpInterruptSetIdtEntry
 */

__int64 __fastcall HalpIommuInitInterrupts(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( !HalpHvIommu )
  {
    HalpInterruptSetIdtEntry(
      0xCEu,
      (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpIommuInterruptRoutine,
      12,
      a4,
      -1LL);
  }
  return 0LL;
}
