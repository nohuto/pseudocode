/*
 * XREFs of MiFlushZeroPageHeatBatch
 * Callers:
 *     MiBackgroundZeroLocalPages
 *     MiZeroThreadContextPrepareToWait
 * Callees:
 *     MiIssuePageHeatList
 *     MiSetZeroPageThreadPriority
 */

__int64 __fastcall MiFlushZeroPageHeatBatch(__int64 a1)
{
  __int64 result; // rax
  int v3; // ebx
  unsigned __int64 v4; // rdx
  _QWORD *v5; // r8
  unsigned __int64 v6; // r9

  result = *(_QWORD *)(a1 + 672);
  if ( result )
  {
    if ( *(_DWORD *)(result + 4) )
    {
      v3 = MiSetZeroPageThreadPriority(a1, 1, 0);
      MiIssuePageHeatList(*(_DWORD **)(a1 + 672), v4, v5, v6);
      return MiSetZeroPageThreadPriority(a1, v3, 0);
    }
  }
  return result;
}
