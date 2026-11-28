/*
 * XREFs of NtfsFindMatchingLcbPair @ 0x140034800
 * Callers:
 *     NtfsBackoutFailedLinkRemove @ 0x1400C72D0 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsTeardownFromLcb @ 0x14015A590 (NtfsTeardownFromLcb.c)
 *     TxfDoAddRemoveNameWork @ 0x140167218 (TxfDoAddRemoveNameWork.c)
 *     TxfDeleteFile @ 0x14019C8A8 (TxfDeleteFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindMatchingLcbPair(_QWORD *a1)
{
  char v1; // r8
  _QWORD **v2; // r9
  _QWORD *i; // r8
  _QWORD *v4; // rdx

  v1 = *(_BYTE *)(a1[24] + 65LL) & 3;
  if ( v1 != 3 && v1 != 0 )
  {
    v2 = (_QWORD **)(a1[6] + 48LL);
    for ( i = *v2; i != v2; i = (_QWORD *)*i )
    {
      v4 = i - 7;
      if ( a1 != i - 7 && (*((_DWORD *)v4 + 1) & 2) == 0 && (*(_BYTE *)(v4[24] + 65LL) & 3) != 0 )
        return i - 7;
    }
  }
  return 0LL;
}
