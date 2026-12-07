/*
 * XREFs of NtfsLookupLcbByFlags
 * Callers:
 *     NtfsCombineLcbs
 *     NtfsCreateLcb
 *     NtfsMoveLcb
 *     NtfsMoveLinkToNewDir
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameLcb
 *     NtfsRenameLinkInDir
 *     NtfsReplaceLinkInDir
 *     NtfsSetShortNameInfo
 *     NtfsUpdateShareAccess
 *     TxfDoSetShortNameWork
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsLookupLcbByFlags(__int64 a1, char a2)
{
  _QWORD *i; // rax

  for ( i = *(_QWORD **)(a1 + 48); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 48) )
    {
      return 0LL;
    }
    if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == a2 )
    {
      break;
    }
  }
  return i - 7;
}
