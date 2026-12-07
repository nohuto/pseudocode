/*
 * XREFs of NtfsFindRollbackStructByType
 * Callers:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsPersistStorageReserveChanges
 *     NtfsProcessException
 *     NtfsRestoreScbSnapshots
 *     NtfsUpdateScbSnapshots
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindRollbackStructByType(_QWORD **a1, int a2, __int64 a3)
{
  _QWORD *v3; // rax

  v3 = *a1;
  if ( *a1 != a1 )
  {
    if ( a3 )
    {
      v3 = *(_QWORD **)(a3 + 8);
    }
    while ( v3 != a1 )
    {
      if ( *((unsigned __int16 *)v3 - 4) == a2 )
      {
        return v3 - 1;
      }
      v3 = (_QWORD *)*v3;
    }
  }
  return 0LL;
}
