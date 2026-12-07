/*
 * XREFs of KiCustomAccessRoutine0
 * Callers:
 *     ExpTimerDpcRoutine
 *     FsRtlTruncateSmallMcb
 * Callees:
 *     KiCustomRecurseRoutine0
 */

__int64 __fastcall KiCustomAccessRoutine0(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v6; // ecx
  __int64 v7; // rax

  v6 = ((unsigned __int8)a1 & 3) + 1;
  v7 = __ROR8__(v4, v6);
  return KiCustomRecurseRoutine0(v6, a1, v7 ^ a3, v7 ^ a4);
}
