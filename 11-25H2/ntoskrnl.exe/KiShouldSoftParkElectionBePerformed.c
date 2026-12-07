/*
 * XREFs of KiShouldSoftParkElectionBePerformed
 * Callers:
 *     KiSoftParkElectionDpcRoutine
 * Callees:
 *     <none>
 */

bool __fastcall KiShouldSoftParkElectionBePerformed(__int64 a1)
{
  __int64 v1; // rcx

  if ( !KeSoftParkedQueueThreshold
    || *(_QWORD *)(a1 + 792) <= (unsigned __int64)(unsigned int)KeSoftParkedQueueThreshold )
  {
    return 0;
  }
  v1 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock
                   + *((unsigned int *)qword_140F23608
                     + 64 * (unsigned __int64)*(unsigned __int16 *)(a1 + 710)
                     + *(unsigned __int8 *)(a1 + 705)))
                 + 192LL);
  return (~*(_QWORD *)(v1 + 80) & *(_QWORD *)(v1 + 96)) != 0LL;
}
