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

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140F8D9F0);
  v1 = 0;
  IopCurrentHardError = 0LL;
  if ( (__int64 *)qword_140F8D9E0 == &qword_140F8D9E0 )
  {
    byte_140F8DA18 = 0;
  }
  else
  {
    v1 = 1;
  }
  KeReleaseSpinLock(&qword_140F8D9F0, v0);
  return v1;
}
