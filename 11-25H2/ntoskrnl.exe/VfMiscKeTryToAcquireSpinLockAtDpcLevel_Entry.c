/*
 * XREFs of VfMiscKeTryToAcquireSpinLockAtDpcLevel_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     KeAreInterruptsEnabled
 *     VfMiscCheckKernelAddress
 */

char __fastcall VfMiscKeTryToAcquireSpinLockAtDpcLevel_Entry(unsigned __int64 *a1)
{
  char result; // al
  unsigned __int8 CurrentIrql; // di

  result = VfMiscCheckKernelAddress(a1[1], 8uLL, *a1);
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
