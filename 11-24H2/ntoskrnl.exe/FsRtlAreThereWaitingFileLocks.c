/*
 * XREFs of FsRtlAreThereWaitingFileLocks
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN FsRtlAreThereWaitingFileLocks(PFILE_LOCK FileLock)
{
  BOOLEAN result; // al
  _QWORD *LockInformation; // rcx

  result = 0;
  if ( FileLock )
  {
    LockInformation = FileLock->LockInformation;
    if ( LockInformation )
    {
      return LockInformation[6] != 0LL;
    }
  }
  return result;
}
