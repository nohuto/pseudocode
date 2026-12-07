/*
 * XREFs of MiSubsectionNeedsExtents
 * Callers:
 *     MiExtendSection
 *     MmExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiSubsectionNeedsExtents(_DWORD *a1)
{
  __int64 v1; // rbx
  KIRQL v3; // al

  v1 = *(_QWORD *)a1;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)a1 + 72LL));
  a1[13] |= 0x40000000u;
  return MiReleaseSpinLockExclusive((_DWORD *)(v1 + 72), v3);
}
