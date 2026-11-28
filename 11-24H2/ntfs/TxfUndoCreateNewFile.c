/*
 * XREFs of TxfUndoCreateNewFile @ 0x14011D74C
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x140115EA4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x140116884 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE88C (TxfAddRemoveLinkOnAbortRecovery.c)
 */

void __fastcall TxfUndoCreateNewFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  bool v8; // cf
  int v9; // r10d
  CLFS_LSN *plsn2; // rdx
  signed int v12; // eax
  NTSTATUS v13; // ebx
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v8 = *(_DWORD *)(a3 + 64) < 0xC8u;
  v9 = a2;
  LOBYTE(v14) = 1;
  if ( v8 )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, a2, a3, a3 + 96, a3 + 80, (unsigned __int16 *)(a3 + 112), 1);
  }
  else
  {
    plsn2 = a5;
    if ( !a5 )
      plsn2 = a4;
    LOBYTE(a4) = a5 == 0LL;
    v12 = TxfAddRemoveLinkOnAbortRecovery(a1, v9, a3, (int)a4, a5 != 0LL, plsn2, (__int64)&v14, a7, a8);
    v13 = v12;
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v12, 0x316DE7u);
      }
      ExRaiseStatus(v13);
    }
  }
}
