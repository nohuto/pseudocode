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

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140132B88);
  v1 = dword_140124938;
  for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
  {
    if ( *((_QWORD *)qword_140132C10 + 3 * i + 1) )
    {
      KeReleaseSpinLock(&qword_140132B88, v0);
      v0 = KeAcquireSpinLockRaiseToDpc(&qword_140132B88);
      v1 = dword_140124938;
    }
  }
  KeReleaseSpinLock(&qword_140132B88, v0);
}
