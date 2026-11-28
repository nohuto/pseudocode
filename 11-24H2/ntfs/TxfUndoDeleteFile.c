/*
 * XREFs of TxfUndoDeleteFile @ 0x14011D854
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x140115EA4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x140116884 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE88C (TxfAddRemoveLinkOnAbortRecovery.c)
 */

void __fastcall TxfUndoDeleteFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        __int64 a6,
        __int64 a7)
{
  bool v7; // cf
  __int64 v9; // rbp
  CLFS_LSN *plsn2; // rdx
  signed int v13; // eax
  NTSTATUS v14; // ebx
  _QWORD *v15; // rcx
  _QWORD *v16; // rsi
  __int64 v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF

  v7 = *(_DWORD *)(a3 + 64) < 0xC8u;
  v9 = (__int64)a5;
  LOBYTE(v19) = 0;
  if ( v7 )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, a2, a3, a3 + 96, a3 + 80, (unsigned __int16 *)(a3 + 112), 0);
  }
  else
  {
    plsn2 = a5;
    if ( !a5 )
      plsn2 = a4;
    LOBYTE(a4) = a5 == 0LL;
    v13 = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, (int)a4, a5 != 0LL, plsn2, (__int64)&v19, a6, a7);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 != -1073741807
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v13, 0x317049u);
      }
      ExRaiseStatus(v14);
    }
    if ( (_BYTE)v19 && v9 )
    {
      v15 = *(_QWORD **)(a2 + 184);
      v16 = (_QWORD *)(a2 + 176);
      while ( v15 != v16 )
      {
        if ( v15[3] == *(_QWORD *)(a3 + 8) )
        {
          v17 = *v15;
          if ( *(_QWORD **)(*v15 + 8LL) != v15 || (v18 = (_QWORD *)v15[1], (_QWORD *)*v18 != v15) )
            __fastfail(3u);
          *v18 = v17;
          *(_QWORD *)(v17 + 8) = v18;
          return;
        }
        v15 = (_QWORD *)v15[1];
      }
    }
  }
}
