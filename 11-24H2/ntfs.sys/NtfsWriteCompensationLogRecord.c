/*
 * XREFs of NtfsWriteCompensationLogRecord
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsReserveMftRecord
 * Callees:
 *     NtfsFreeSnapshotsForFcb
 *     NtfsProcessRollbackListPriv
 *     NtfsWriteLog
 */

void __fastcall NtfsWriteCompensationLogRecord(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD **v5; // rdx

  NtfsWriteLog(
    (_LIST_ENTRY *)a1,
    *(_CC_FILE_SIZES **)(*(_QWORD *)(a2 + 96) + 48LL),
    0LL,
    0,
    0LL,
    0,
    1,
    (unsigned __int64 *)a3,
    0,
    0LL,
    0,
    0,
    0);
  NtfsFreeSnapshotsForFcb(a1, a2);
  v5 = (_QWORD **)(a1 + 272);
  if ( *v5 != v5 )
  {
    NtfsProcessRollbackListPriv(a1, v5, 16, a2);
  }
}
