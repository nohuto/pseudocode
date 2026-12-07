/*
 * XREFs of NtfsAddPagingIoToFcb
 * Callers:
 *     NtfsInitializeClusterAllocation
 *     NtfsInitializeUsnJournal
 *     TxfInitializeTopsStream
 *     TxfOverwriteAttribute
 *     TxfRedoMoveAttr
 *     TxfRedoRenameStream
 *     TxfTransSetAttrSizes
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsAllocateEresourcePriv
 */

void __fastcall NtfsAddPagingIoToFcb(__int64 a1, __int64 a2, char a3)
{
  _WORD *v6; // rdi
  _ERESOURCE *EresourcePriv; // rdi
  __int64 i; // rcx
  __int64 v9; // rdx

  if ( !*(_QWORD *)(a2 + 112) )
  {
    v6 = *(_WORD **)(a2 + 104);
    if ( *v6 == 1859 )
    {
      EresourcePriv = (_ERESOURCE *)(v6 + 140);
    }
    else
    {
      EresourcePriv = NtfsAllocateEresourcePriv();
    }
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
