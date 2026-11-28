/*
 * XREFs of NtfsLookupLcbByFlags @ 0x140163DD0
 * Callers:
 *     NtfsReplaceLinkInDir @ 0x1400D2CEC (NtfsReplaceLinkInDir.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     NtfsUpdateShareAccess @ 0x1401625D0 (NtfsUpdateShareAccess.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3900 (NtfsMoveLinkToNewDir.c)
 *     NtfsMoveLcb @ 0x1401D403C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1401D452C (NtfsRenameLcb.c)
 *     NtfsRenameLinkInDir @ 0x1401D4878 (NtfsRenameLinkInDir.c)
 *     NtfsCombineLcbs @ 0x140210C98 (NtfsCombineLcbs.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsLookupLcbByFlags(__int64 a1, char a2)
{
  _QWORD *i; // rax

  for ( i = *(_QWORD **)(a1 + 48); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 48) )
      return 0LL;
    if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == a2 )
      break;
  }
  return i - 7;
}
