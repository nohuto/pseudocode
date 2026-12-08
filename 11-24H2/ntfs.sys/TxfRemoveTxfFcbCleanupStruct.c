/*
 * XREFs of TxfRemoveTxfFcbCleanupStruct
 * Callers:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     TxfApplyChangesToTxfFcb
 *     TxfCompleteRequest
 *     TxfProcessTxfFcbCleanupList
 *     TxfProcessTxfFcbCleanupListInternal
 *     TxfUndoChangesToTxfFcb
 * Callees:
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfFcb
 *     TxfDereferenceTxfScb
 */

void __fastcall TxfRemoveTxfFcbCleanupStruct(__int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rbx
  _QWORD *v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rax
  CLFS_WRITE_ENTRY v13; // [rsp+30h] [rbp+8h] BYREF

  v13.Buffer = (PVOID)a1;
  v3 = *a2;
  if ( a3 || (*(_DWORD *)(v3 + 16) & 0xFFFFFF00) == 0 )
  {
    *a2 = 0LL;
    v4 = *(_QWORD **)(v3 + 8);
    v5 = *(_DWORD *)(v3 + 16) & 0xF;
    v13.Buffer = v4;
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 2 )
          {
            if ( *(_QWORD *)(v3 + 24) )
            {
              TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)(v3 + 24), 0);
            }
            v12 = *(_QWORD *)(v3 + 32);
            if ( v12 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v12 + 48));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v3 + 32) + 64LL), 0xFFFFFFFF) == 1 )
              {
                TxfDeleteTxfRmcb(*(char **)(v3 + 32));
              }
              *(_QWORD *)(v3 + 32) = 0LL;
            }
          }
        }
        else
        {
          TxfDereferenceTransaction(&v13, 0);
        }
      }
      else
      {
        TxfDereferenceTxfScb(v4, 1);
      }
    }
    else
    {
      TxfDereferenceTxfFcb(v4, 1);
    }
    v9 = (_QWORD *)(v3 + 56);
    v10 = *(_QWORD *)(v3 + 56);
    if ( *(_QWORD *)(v10 + 8) != v3 + 56 || (v11 = *(_QWORD **)(v3 + 64), (_QWORD *)*v11 != v9) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    *(_QWORD *)(v3 + 64) = v3 + 56;
    *v9 = v9;
    if ( (*(_DWORD *)(v3 + 16) & 0x10) == 0 )
    {
      ExFreeToLookasideListEx(&TxfFcbCleanupLookasideList, (PVOID)v3);
    }
  }
}
