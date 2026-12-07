/*
 * XREFs of TxfRaiseAndAbortAtTopLevelPriv
 * Callers:
 *     NtfsCheckExistingFile
 *     NtfsCommonCleanup
 *     TxfCheckForLockConflict
 *     TxfCheckPathComponent
 *     TxfLogPriorToWrite
 *     TxfReferenceTransactionForIsolation
 * Callees:
 *     McTemplateU0sssdpjpjd_EtwWriteTransfer
 *     TxfDereferenceTransaction
 *     TxfPostTransactionRelatedWorkItem
 */

void __fastcall __noreturn TxfRaiseAndAbortAtTopLevelPriv(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        int a6,
        const char *a7,
        const char *a8,
        char a9)
{
  int v9; // esi
  __int64 v11; // rdx
  _DWORD *v15; // rax
  bool v16; // zf
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v17 = a2;
  v9 = a6;
  v11 = *(_QWORD *)(a2 + 208);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0sssdpjpjd_EtwWriteTransfer(
      v11 + 672,
      &txfcallbacks_c9069,
      "TxfRaiseAndAbortAtTopLevelPriv",
      a7,
      a8,
      a9,
      v11,
      v11 + 672,
      a2,
      a2 + 256,
      a6);
  }
  v15 = TxfPostTransactionRelatedWorkItem(a1, 1024, a2, a3, a4);
  v16 = a5 == 0;
  v15[10] = v9;
  if ( v16 )
  {
    TxfDereferenceTransaction(&v17, 0);
  }
  ExRaiseStatus(STATUS_CANT_WAIT);
}
