/*
 * XREFs of PepPerfSelectionHandler
 * Callers:
 *     <none>
 * Callees:
 *     PepPerformanceFromPercentage
 */

unsigned __int64 __fastcall PepPerfSelectionHandler(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  __int64 v5; // r11
  __int64 v6; // r10
  __int64 v7; // rdx
  unsigned __int64 result; // rax

  v4 = PepPerformanceFromPercentage(a1, *(_DWORD *)(a3 + 16));
  v6 = 0LL;
  if ( !*(_BYTE *)(a3 + 72) )
  {
    v6 = v4;
  }
  *(_QWORD *)a3 = v6;
  v7 = *(unsigned int *)(v5 + 64);
  if ( v4 < (unsigned int)v7 )
  {
    v7 = v4;
  }
  result = v7
         * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v5 + 40) + 20LL)
         / *(unsigned int *)(*(_QWORD *)(v5 + 40) + 8LL);
  *(_DWORD *)(a3 + 20) = result;
  return result;
}
