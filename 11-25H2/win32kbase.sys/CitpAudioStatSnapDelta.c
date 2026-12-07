/*
 * XREFs of ?CitpAudioStatSnapDelta@@YAXPEAU_CIT_AUDIO_STATS@@@Z
 * Callers:
 *     ?CitpAudioStatDecrementStreams@@YAXPEAU_CIT_AUDIO_STATS@@E@Z
 *     ?CitpInteractionSummaryStopTracking@@YAXPEAU_CIT_INTERACTION_SUMMARY@@I@Z
 * Callees:
 *     <none>
 */

void __fastcall CitpAudioStatSnapDelta(struct _CIT_AUDIO_STATS *a1)
{
  int v2; // r8d
  int v3; // eax
  unsigned int v4; // ecx

  v2 = *(_DWORD *)a1;
  v3 = *(_DWORD *)a1;
  v4 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) / 0x2710
     + (*(_DWORD *)a1 & 0xFFFFFF)
     - *((_DWORD *)a1 + 1);
  *((_DWORD *)a1 + 1) = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) / 0x2710;
  if ( v4 > 0xFFFFFF )
  {
    v4 = 0xFFFFFF;
  }
  *(_DWORD *)a1 = v2 ^ (v4 ^ v3) & 0xFFFFFF;
}
