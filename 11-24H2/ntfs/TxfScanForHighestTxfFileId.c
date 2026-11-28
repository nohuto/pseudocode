/*
 * XREFs of TxfScanForHighestTxfFileId @ 0x1402936A8
 * Callers:
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1402579E8 (TxfConvertMungedNameToTxfFileId.c)
 *     NtfsFindHighestIndexEntry @ 0x140293808 (NtfsFindHighestIndexEntry.c)
 */

__int64 __fastcall TxfScanForHighestTxfFileId(__int64 a1, __int64 a2)
{
  __int128 v5; // [rsp+48h] [rbp-30h]
  __int64 v6; // [rsp+58h] [rbp-20h]

  *(_QWORD *)&v5 = 0LL;
  v6 = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL), *(_QWORD *)(a2 + 80), 0);
  NtfsFindHighestIndexEntry(a1, *(_QWORD *)(a2 + 80));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL), 0);
  return 0LL;
}
