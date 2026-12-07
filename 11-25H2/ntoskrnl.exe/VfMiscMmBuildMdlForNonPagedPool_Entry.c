/*
 * XREFs of VfMiscMmBuildMdlForNonPagedPool_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmDeterminePoolType
 */

__int64 __fastcall VfMiscMmBuildMdlForNonPagedPool_Entry(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 *v2; // rdx
  __int64 v3; // r8
  ULONG_PTR v4; // r9

  result = KeGetCurrentIrql();
  if ( !(_BYTE)result )
  {
    result = MmDeterminePoolType(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL));
    if ( result != 64 )
    {
      return CarReportRuleViolationFromNt(196, 127LL, 0LL, v4, v3, 0xBu, *v2);
    }
  }
  return result;
}
