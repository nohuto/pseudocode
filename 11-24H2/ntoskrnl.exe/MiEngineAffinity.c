/*
 * XREFs of MiEngineAffinity
 * Callers:
 *     MiFindBestZeroingProcessor
 *     MiInitializeZeroEngineCurrentPassDpcAffinity
 *     MiInsertNewZeroThread
 *     MiMoveZeroThreadsToOtherCores
 * Callees:
 *     <none>
 */

void **__fastcall MiEngineAffinity(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 36) )
  {
    return &qword_140E2DC58;
  }
  else
  {
    return *(void ***)(384LL * *(unsigned int *)(*(_QWORD *)(a1 + 176) + 56LL) + qword_140E2DC78 + 376);
  }
}
