/*
 * XREFs of NtfsGetNextRestartTable
 * Callers:
 *     AnalysisPass
 *     InitializeRestartState
 *     NtfsCalculateNamedBytes
 *     NtfsCheckpointVolume
 *     NtfsCloseAttributesFromRestart
 *     OpenAttributesForRestart
 *     PageUpdateAnalysis
 *     UndoPass
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetNextRestartTable(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // r8
  __int64 v3; // r9
  _DWORD *result; // rax

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = *v2;
  for ( result = (_DWORD *)(v3 + a2);
        (int)result - (int)v2 < (unsigned int)v3 * v2[1] + 24;
        result = (_DWORD *)((char *)result + v3) )
  {
    if ( *result == -1 )
    {
      return result;
    }
  }
  return 0LL;
}
