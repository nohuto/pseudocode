/*
 * XREFs of MiZeroInParallel
 * Callers:
 *     MiChangePageAttributeAndZeroBatch
 *     MiGroupZeroHugeRange
 *     MiProcessPageGroupInfo
 * Callees:
 *     MiInitializeZeroGroup
 *     MiLaunchZeroParent
 *     MiLaunchZeroWorkers
 *     MiWaitForZeroWorkers
 */

__int64 __fastcall MiZeroInParallel(__int64 a1)
{
  MiInitializeZeroGroup(a1);
  if ( *(_DWORD *)(a1 + 32) )
  {
    MiLaunchZeroWorkers(a1);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 || !*(_DWORD *)(a1 + 32) )
  {
    MiLaunchZeroParent(a1);
  }
  return MiWaitForZeroWorkers(a1);
}
