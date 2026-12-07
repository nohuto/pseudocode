/*
 * XREFs of ViIoInitializeTimer_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall ViIoInitializeTimer_Entry(unsigned __int64 *a1)
{
  ULONG_PTR v1; // r8
  __int64 result; // rax

  v1 = a1[3];
  if ( *(_QWORD *)(v1 + 40) )
  {
    return CarReportRuleViolationFromNt(201, 10LL, v1, 0LL, 0LL, 4u, *a1);
  }
  return result;
}
