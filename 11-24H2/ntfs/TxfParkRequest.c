/*
 * XREFs of TxfParkRequest @ 0x1401057A4
 * Callers:
 *     TxfFilterDirectoryQuery @ 0x140143990 (TxfFilterDirectoryQuery.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     TxfCheckPathComponent @ 0x1401CEA4C (TxfCheckPathComponent.c)
 *     TxfReferenceTransactionForIsolation @ 0x1401DD758 (TxfReferenceTransactionForIsolation.c)
 * Callees:
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC3A4 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall __noreturn TxfParkRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  v5 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
  *(_DWORD *)(v5 + 16) |= 0x4000u;
  *(_QWORD *)(v5 + 40) = a2;
  if ( a3 )
  {
    ++*(_DWORD *)(a3 + 4);
    *(_QWORD *)(v5 + 24) = a3;
    *(_BYTE *)(v5 + 48) = 1;
  }
  ExRaiseStatus(-1073741608);
}
