/*
 * XREFs of MiStoreReleaseReservedPageCharges
 * Callers:
 *     MiStoreDeletePartition
 *     MmStoreRegister
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseNonPagedResources
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiStoreReleaseReservedPageCharges(__int64 a1)
{
  KIRQL v2; // al

  MiReleaseNonPagedResources(a1, 0x20uLL);
  v2 = ExAcquireSpinLockExclusive(&dword_140E301C0);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFB);
  return MiReleaseSpinLockExclusive(&dword_140E301C0, v2);
}
