/*
 * XREFs of SSHSupportAllocateNonPaged
 * Callers:
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerData
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall SSHSupportAllocateNonPaged(SIZE_T NumberOfBytes, ULONG Tag)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, Tag);
}
