/*
 * XREFs of NtfsAddPagingIoToFcb @ 0x14017F85C
 * Callers:
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsInitializeClusterAllocation @ 0x14017D7B4 (NtfsInitializeClusterAllocation.c)
 *     TxfUndoRenameStream @ 0x1401F0FD8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     TxfOverwriteAttribute @ 0x14028FF6C (TxfOverwriteAttribute.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 *     NtfsInitializeUsnJournal @ 0x1402A6164 (NtfsInitializeUsnJournal.c)
 * Callees:
 *     NtfsAllocateEresourcePriv @ 0x14002AC50 (NtfsAllocateEresourcePriv.c)
 */

void __fastcall NtfsAddPagingIoToFcb(__int64 a1, __int64 a2, char a3)
{
  _WORD *v6; // rdi
  struct _ERESOURCE *EresourcePriv; // rdi
  __int64 i; // rcx
  __int64 v9; // rdx

  if ( !*(_QWORD *)(a2 + 112) )
  {
    v6 = *(_WORD **)(a2 + 104);
    if ( *v6 == 1859 )
      EresourcePriv = (struct _ERESOURCE *)(v6 + 140);
    else
      EresourcePriv = NtfsAllocateEresourcePriv();
    if ( a3 )
    {
      ExAcquireResourceExclusiveLite(EresourcePriv, 1u);
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        v9 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v9 || v9 == a2 )
        {
          *(_QWORD *)(a1 + 8 * i + 40) = a2;
          break;
        }
      }
    }
    *(_QWORD *)(a2 + 112) = EresourcePriv;
  }
}
