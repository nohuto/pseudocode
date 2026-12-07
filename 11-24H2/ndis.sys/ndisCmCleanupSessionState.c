/*
 * XREFs of ndisCmCleanupSessionState
 * Callers:
 *     ndisCmCleanupWorkRoutine
 * Callees:
 *     <none>
 */

void ndisCmCleanupSessionState()
{
  KIRQL v0; // al
  unsigned int v1; // r8d
  __int64 i; // rbx

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140121A20);
  v1 = dword_140121938;
  for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
  {
    if ( *((_QWORD *)qword_140121A28 + 3 * i + 1) )
    {
      KeReleaseSpinLock(&qword_140121A20, v0);
      v0 = KeAcquireSpinLockRaiseToDpc(&qword_140121A20);
      v1 = dword_140121938;
    }
  }
  KeReleaseSpinLock(&qword_140121A20, v0);
}
