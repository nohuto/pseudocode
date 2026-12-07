/*
 * XREFs of CleanupRimDevObjInUserModeCallback
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     RIMLockExclusive
 *     RIMSignalAllDispositionWaiters
 *     RIMUnlockExclusive
 */

LONG_PTR __fastcall CleanupRimDevObjInUserModeCallback(_QWORD *Object)
{
  __int64 v1; // rbx

  v1 = Object[49];
  RIMLockExclusive((PULONG_PTR)(v1 + 104));
  if ( *(_BYTE *)(v1 + 80) && !*(_BYTE *)(v1 + 81) )
  {
    RIMLockExclusive((PULONG_PTR)(v1 + 760));
  }
  *(_BYTE *)(v1 + 82) = 0;
  RIMSignalAllDispositionWaiters(v1);
  if ( *(_BYTE *)(v1 + 80) && !*(_BYTE *)(v1 + 81) )
  {
    RIMUnlockExclusive((unsigned __int64 *)(v1 + 760));
  }
  RIMUnlockExclusive((unsigned __int64 *)(v1 + 104));
  return ObfDereferenceObject(Object);
}
