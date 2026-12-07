/*
 * XREFs of TxfScanForHighestTxfFileId
 * Callers:
 *     TxfMakeRmLive
 *     TxfRollforwardUndo
 *     TxfStartRm
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsFindHighestIndexEntry
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfConvertMungedNameToTxfFileId
 */

__int64 __fastcall TxfScanForHighestTxfFileId(_LIST_ENTRY *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int16 v6; // ax
  _QWORD v8[2]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v9[4]; // [rsp+58h] [rbp-20h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v8[0] = 0LL;
  Bcb = 0LL;
  v4 = 0;
  v9[0] = 0LL;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL), *(_QWORD *)(a2 + 80), 0);
  NtfsFindHighestIndexEntry(a1, *(_CC_FILE_SIZES **)(a2 + 80), &Bcb, v8);
  v5 = v8[0];
  if ( v8[0] )
  {
    v6 = *(unsigned __int8 *)(v8[0] + 80LL);
    if ( (_BYTE)v6 )
    {
      HIWORD(v8[0]) = 0;
      *(_DWORD *)((char *)v8 + 2) = (unsigned __int16)(2 * v6);
      LOWORD(v8[0]) = 2 * v6;
      v8[1] = v5 + 82;
      v4 = TxfConvertMungedNameToTxfFileId(0LL, (__int64)v8, v9);
      if ( *(_QWORD *)(a2 + 688) < v9[0] )
      {
        v4 = -1072103376;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x2709EBu);
        }
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 2540, "Status", -1072103376);
      }
    }
    else
    {
      *(_QWORD *)(a2 + 688) = 0LL;
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL), 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return v4;
}
