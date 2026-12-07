/*
 * XREFs of IopCheckHardErrorEmpty
 * Callers:
 *     IopHardErrorThread
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

char IopCheckHardErrorEmpty()
{
  KIRQL v0; // al
  char v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140F8DB10);
  v1 = 0;
  IopCurrentHardError = 0LL;
  if ( (__int64 *)qword_140F8DB00 == &qword_140F8DB00 )
  {
    byte_140F8DB38 = 0;
  }
  else
  {
    v1 = 1;
  }
  KeReleaseSpinLock(&qword_140F8DB10, v0);
  return v1;
}
