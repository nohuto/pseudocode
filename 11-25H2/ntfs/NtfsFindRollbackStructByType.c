/*
 * XREFs of NtfsFindRollbackStructByType @ 0x14001CEA0
 * Callers:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsPersistStorageReserveChanges @ 0x140153BD0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbSnapshots @ 0x1401F3BF0 (NtfsUpdateScbSnapshots.c)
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
      v3 = *(_QWORD **)(a3 + 8);
    while ( v3 != a1 )
    {
      if ( *((unsigned __int16 *)v3 - 4) == a2 )
        return v3 - 1;
      v3 = (_QWORD *)*v3;
    }
  }
  return 0LL;
}
