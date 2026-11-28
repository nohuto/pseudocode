/*
 * XREFs of TxfProcessTxfVscbDereferencesForEOT @ 0x14027A4E4
 * Callers:
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401EB838 (TxfTransCleanupOnTransEnd.c)
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 *     TxfCriticalRmWorkItem @ 0x140283080 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     TxfFreeVersionInTopsStream @ 0x140110278 (TxfFreeVersionInTopsStream.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 */

void __fastcall TxfProcessTxfVscbDereferencesForEOT(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rax

  v2 = 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
  while ( *(_QWORD *)(a1 + 704) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
    v3 = *(_QWORD *)(a1 + 704);
    if ( v3 )
    {
      *(_QWORD *)(a1 + 704) = *(_QWORD *)(v3 + 64);
      v2 = *(_QWORD *)(v3 + 72);
      *(_QWORD *)(v3 + 72) = 0LL;
      *(_QWORD *)(v3 + 64) = 0LL;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
    if ( !v3 )
      break;
    v5 = v3;
    do
    {
      if ( !*(_DWORD *)(v5 + 12) )
      {
        v6 = *(_QWORD *)(v5 + 24);
        if ( v6 )
        {
          if ( *(_QWORD *)(v6 + 16) )
            MmForceSectionClosed((PSECTION_OBJECT_POINTERS)(v6 + 16), 1u);
        }
      }
      if ( (*(_DWORD *)(v5 + 8) & 0x40) != 0 )
        TxfFreeVersionInTopsStream(a1, *(_QWORD *)(v5 + 16), v5, 0, 0, 1);
      if ( v5 == v2 )
        break;
      v5 = *(_QWORD *)(v5 + 40);
    }
    while ( v5 );
    TxfDereferenceTxfVscb((volatile signed __int32 *)v3, 0, v4, 0);
  }
}
