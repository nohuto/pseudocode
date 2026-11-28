/*
 * XREFs of TxfReleaseTxfFcbCheckDelete @ 0x140039BA0
 * Callers:
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288FEC (TxfActOnAllDirtyFilesInRm.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1401EC1A0 (TxfDeleteTxfFcb.c)
 */

void __fastcall TxfReleaseTxfFcbCheckDelete(PVOID *a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rax

  v1 = *a1;
  if ( !*((_WORD *)*a1 + 8) && !v1[4] )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v1[5] + 16LL) + 6176LL));
    v3 = *a1;
    if ( *((_WORD *)*a1 + 8) || v3[4] )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3[5] + 16LL) + 6176LL));
    }
    else
    {
      TxfDeleteTxfFcb(*a1);
      *a1 = 0LL;
    }
  }
  if ( *a1 )
    ExReleaseResourceLite(*((PERESOURCE *)*a1 + 17));
}
