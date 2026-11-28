/*
 * XREFs of NtfsGetNextRestartTable @ 0x1401C9490
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x140027CB0 (NtfsCalculateNamedBytes.c)
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1400ED540 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1401C917C (UndoPass.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C94D0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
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
      return result;
  }
  return 0LL;
}
