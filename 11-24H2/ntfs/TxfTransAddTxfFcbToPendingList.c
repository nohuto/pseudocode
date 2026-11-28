/*
 * XREFs of TxfTransAddTxfFcbToPendingList @ 0x14027B528
 * Callers:
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfTransAddTxfFcbToPendingList(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v4 = (_QWORD *)(a1 + 192);
  v5 = (_QWORD *)(a2 + 72);
  v6 = *(_QWORD *)(a1 + 192);
  if ( *(_QWORD *)(v6 + 8) != a1 + 192 )
    __fastfail(3u);
  *v5 = v6;
  v5[1] = v4;
  *(_QWORD *)(v6 + 8) = v5;
  *v4 = v5;
  v7 = *(_QWORD *)(a1 + 24);
  ++*(_DWORD *)(a1 + 372);
  ExReleaseResourceLite((PERESOURCE)(v7 + 80));
}
