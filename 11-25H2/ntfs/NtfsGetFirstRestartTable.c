/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1401A0340
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x140027CB0 (NtfsCalculateNamedBytes.c)
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1400ED540 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 *     NtfsFlushLsnStreamsReal @ 0x14019F6C0 (NtfsFlushLsnStreamsReal.c)
 *     FindDirtyPage @ 0x1401A02B0 (FindDirtyPage.c)
 *     UndoPass @ 0x1401C909C (UndoPass.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C93F0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14023AEE8 (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetFirstRestartTable(__int64 a1)
{
  unsigned __int16 *v1; // rax
  __int64 v2; // r8
  _DWORD *i; // rdx

  v1 = *(unsigned __int16 **)(a1 + 208);
  if ( v1[2] )
  {
    v2 = *v1;
    for ( i = v1 + 12; (int)i - (int)v1 < (unsigned int)v2 * v1[1] + 24; i = (_DWORD *)((char *)i + v2) )
    {
      if ( *i == -1 )
        return i;
    }
  }
  return 0LL;
}
