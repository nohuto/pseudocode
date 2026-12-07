/*
 * XREFs of VfMiscKeAcquireInStackQueuedSpinLockAtDpcLevel_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     KeAreInterruptsEnabled
 *     VfMiscCheckKernelAddress
 */

char __fastcall VfMiscKeAcquireInStackQueuedSpinLockAtDpcLevel_Entry(unsigned __int64 *a1)
{
  char result; // al
  unsigned __int8 CurrentIrql; // di

  VfMiscCheckKernelAddress(a1[2], 8uLL, *a1);
  result = VfMiscCheckKernelAddress(a1[1], 0x18uLL, *a1);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    result = KeAreInterruptsEnabled();
    if ( result )
    {
      return CarReportRuleViolationFromNt(196, 64LL, CurrentIrql, a1[1], 0LL, 0xBu, *a1);
    }
  }
  return result;
}
