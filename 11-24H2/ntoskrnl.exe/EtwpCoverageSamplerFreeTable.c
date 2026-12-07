/*
 * XREFs of EtwpCoverageSamplerFreeTable
 * Callers:
 *     EtwpCoverageSamplerCleanup
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampContextAddSamples
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall EtwpCoverageSamplerFreeTable(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[3];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'VwtE');
    P[3] = 0LL;
  }
  ExFreePoolWithTag(P, 'VwtE');
}
