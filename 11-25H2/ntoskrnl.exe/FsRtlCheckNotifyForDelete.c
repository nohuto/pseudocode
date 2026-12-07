/*
 * XREFs of FsRtlCheckNotifyForDelete
 * Callers:
 *     FsRtlNotifyFilterChangeDirectory
 * Callees:
 *     FsRtlNotifyCompleteIrpList
 */

void __fastcall FsRtlCheckNotifyForDelete(_QWORD **a1, __int64 a2)
{
  _QWORD *i; // rbx
  __int64 v5; // rcx

  for ( i = *a1; i != a1; i = (_QWORD *)*i )
  {
    v5 = (__int64)(i - 4);
    if ( i[12] == a2 )
    {
      *(_WORD *)(v5 + 72) |= 0x20u;
      if ( *(_QWORD *)(v5 + 48) != v5 + 48 )
      {
        FsRtlNotifyCompleteIrpList(v5, STATUS_DELETE_PENDING);
      }
    }
  }
}
