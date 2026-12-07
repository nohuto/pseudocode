/*
 * XREFs of ViSpMmProbeAndLockProcessPages_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall ViSpMmProbeAndLockProcessPages_Entry(__int64 a1)
{
  unsigned __int8 CurrentIrql; // al
  ULONG_PTR v3; // r8
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u )
  {
    CarReportRuleViolationFromNt(196, 113LL, CurrentIrql, *(_QWORD *)(a1 + 24), *(char *)(a1 + 12), 0, *(_QWORD *)a1);
  }
  v3 = *(_QWORD *)(a1 + 24);
  result = *(__int16 *)(v3 + 10);
  if ( (result & 0x813) != 0 )
  {
    return CarReportRuleViolationFromNt(
             196,
             177LL,
             v3,
             *(__int16 *)(v3 + 10),
             *(_WORD *)(v3 + 10) & 0x813,
             0,
             *(_QWORD *)a1);
  }
  return result;
}
