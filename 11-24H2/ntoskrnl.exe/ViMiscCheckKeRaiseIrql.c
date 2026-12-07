/*
 * XREFs of ViMiscCheckKeRaiseIrql
 * Callers:
 *     VfMiscKeAcquireSpinLockRaiseToDpc_Entry
 *     VfMiscKeSynchronizeExecution_Entry
 * Callees:
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall ViMiscCheckKeRaiseIrql(unsigned __int8 a1, unsigned __int64 a2)
{
  ULONG_PTR v3; // rbx
  __int64 result; // rax
  ULONG_PTR v5; // rbp

  v3 = a1;
  result = KeGetCurrentIrql();
  v5 = (unsigned __int8)result;
  if ( (unsigned __int8)result > a1 )
  {
    result = CarReportRuleViolationFromNt(196, 48LL, (unsigned __int8)result, a1, 0LL, 0xBu, a2);
  }
  if ( (unsigned __int8)v3 > 0xFu )
  {
    return CarReportRuleViolationFromNt(196, 48LL, v5, v3, 0LL, 0xBu, a2);
  }
  return result;
}
