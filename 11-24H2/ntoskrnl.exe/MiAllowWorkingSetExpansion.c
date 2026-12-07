/*
 * XREFs of MiAllowWorkingSetExpansion
 * Callers:
 *     MiInitializeSystemWorkingSetList
 *     MmInitializeHandBuiltProcess
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 *     MiReturnWsToExpansionList
 */

__int64 __fastcall MiAllowWorkingSetExpansion(__int64 a1)
{
  KIRQL v2; // bl

  v2 = ExAcquireSpinLockExclusive(&dword_140E37540);
  MiReturnWsToExpansionList(a1, 0);
  return MiReleaseSpinLockExclusive(&dword_140E37540, v2);
}
