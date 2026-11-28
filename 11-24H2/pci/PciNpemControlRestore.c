/*
 * XREFs of PciNpemControlRestore @ 0x14002FB98
 * Callers:
 *     ExpressRestorePortRegisters @ 0x140008FD0 (ExpressRestorePortRegisters.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x140014B84 (ExpressCompatibilityRestorePortRegisters.c)
 * Callees:
 *     PciAcquireSpinLockAtHighLevel @ 0x14000F300 (PciAcquireSpinLockAtHighLevel.c)
 *     PciReleaseSpinLockAtHighLevel @ 0x14000F350 (PciReleaseSpinLockAtHighLevel.c)
 *     PciNpemControlReadModifyWriteSync @ 0x14002F960 (PciNpemControlReadModifyWriteSync.c)
 */

__int64 __fastcall PciNpemControlRestore(__int64 a1)
{
  unsigned int v2; // ebx
  KIRQL v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = 0;
  PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)(a1 + 24), &v4);
  if ( *(_DWORD *)(a1 + 32) )
    v2 = PciNpemControlReadModifyWriteSync(a1, 1, 1);
  PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)(a1 + 24), v4);
  return v2;
}
