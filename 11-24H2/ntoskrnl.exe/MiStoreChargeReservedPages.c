/*
 * XREFs of MiStoreChargeReservedPages
 * Callers:
 *     MmStoreRegister
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiAcquireNonPagedResources
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiStoreChargeReservedPages(__int64 a1)
{
  KIRQL v3; // al

  if ( (int)MiAcquireNonPagedResources((ULONG *)a1, 0x20uLL, 0LL, 6u) < 0 )
  {
    return 0LL;
  }
  v3 = ExAcquireSpinLockExclusive(&dword_140E300C0);
  _InterlockedOr((volatile signed __int32 *)(a1 + 4), 4u);
  MiReleaseSpinLockExclusive(&dword_140E300C0, v3);
  return 1LL;
}
