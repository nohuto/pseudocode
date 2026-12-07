/*
 * XREFs of RtlTraceDatabaseValidate
 * Callers:
 *     <none>
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

char __fastcall RtlTraceDatabaseValidate(__int64 a1)
{
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
  *(_QWORD *)(a1 + 40) = 0LL;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
  return 1;
}
