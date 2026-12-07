/*
 * XREFs of FsRtlCheckNotifyForDeleteLite
 * Callers:
 *     FsRtlNotifyFilterChangeDirectoryLite
 * Callees:
 *     FsRtlNotifyCompleteIrpList
 */

void __fastcall FsRtlCheckNotifyForDeleteLite(_QWORD **a1)
{
  _QWORD *i; // rbx

  for ( i = *a1; i != a1; i = (_QWORD *)*i )
  {
    *((_WORD *)i + 20) |= 0x20u;
    if ( (_QWORD *)i[2] != i + 2 )
    {
      FsRtlNotifyCompleteIrpList((__int64)(i - 4), STATUS_DELETE_PENDING);
    }
  }
}
