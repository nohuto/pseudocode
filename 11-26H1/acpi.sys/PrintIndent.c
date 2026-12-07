/*
 * XREFs of PrintIndent
 * Callers:
 *     ParseField
 *     ParseFieldList
 *     ParsePackage
 *     ParseScope
 *     ParseTerm
 * Callees:
 *     ConPrintf
 */

ULONG __fastcall PrintIndent(__int64 a1)
{
  ULONG result; // eax
  int i; // ebx

  result = ConPrintf("\n%I64x: ", *(_QWORD *)(a1 + 120));
  for ( i = 0; i < dword_14008BC44; ++i )
  {
    result = ConPrintf("| ");
  }
  return result;
}
