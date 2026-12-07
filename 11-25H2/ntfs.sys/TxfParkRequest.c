/*
 * XREFs of TxfParkRequest
 * Callers:
 *     NtfsCommonVolumeOpen
 *     TxfCheckPathComponent
 *     TxfFilterDirectoryQuery
 *     TxfOpenFileProcessing
 *     TxfReferenceTransactionForIsolation
 * Callees:
 *     TxfSearchAddTxfFcbCleanupList
 */

void __fastcall __noreturn TxfParkRequest(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rax

  v5 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
  v5[4] |= 0x4000u;
  *((_QWORD *)v5 + 5) = a2;
  if ( a3 )
  {
    ++*(_DWORD *)(a3 + 4);
    *((_QWORD *)v5 + 3) = a3;
    *((_BYTE *)v5 + 48) = 1;
  }
  ExRaiseStatus(STATUS_CANT_WAIT);
}
