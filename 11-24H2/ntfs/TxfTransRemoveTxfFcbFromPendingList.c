/*
 * XREFs of TxfTransRemoveTxfFcbFromPendingList @ 0x14011CE20
 * Callers:
 *     TxfUndoChangesToTxfFcb @ 0x1401EA120 (TxfUndoChangesToTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfTransRemoveTxfFcbFromPendingList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  PERESOURCE *v4; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rcx

  v4 = (PERESOURCE *)(a3 + 136);
  if ( *(_QWORD *)(a1 + 392) != a2 )
  {
    ExReleaseResourceLite(*v4);
    *a4 = 0;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( !*a4 )
  {
    ExAcquireResourceExclusiveLite(*v4, 1u);
    *a4 = 1;
  }
  v8 = (_QWORD *)(a3 + 72);
  v9 = *(_QWORD *)(a3 + 72);
  if ( *(_QWORD *)(v9 + 8) != a3 + 72 || (v10 = *(_QWORD **)(a3 + 80), (_QWORD *)*v10 != v8) )
    __fastfail(3u);
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  *(_QWORD *)(a3 + 80) = a3 + 72;
  *v8 = v8;
  v11 = *(_QWORD *)(a2 + 24);
  --*(_DWORD *)(a2 + 372);
  ExReleaseResourceLite((PERESOURCE)(v11 + 80));
}
