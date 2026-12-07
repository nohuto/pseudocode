/*
 * XREFs of MiImageCantMove
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiImageCantMove(__int64 a1)
{
  KIRQL v2; // al

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  *(_DWORD *)(a1 + 92) |= 0x20000u;
  return MiReleaseSpinLockExclusive((_DWORD *)(a1 + 72), v2);
}
