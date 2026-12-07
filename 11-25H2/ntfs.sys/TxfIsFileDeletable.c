/*
 * XREFs of TxfIsFileDeletable
 * Callers:
 *     NtfsIsFileDeleteable
 * Callees:
 *     TxfCheckIfIsoNamesForOtherTransaction
 *     TxfSearchNoRenameList
 */

char __fastcall TxfIsFileDeletable(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 i; // rdi
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx

  v4 = 1;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    for ( i = *(_QWORD *)(*(_QWORD *)(a2 + 328) + 32LL); i; i = *(_QWORD *)(i + 72) )
    {
      if ( *(_DWORD *)(i + 4) == 160 )
      {
        v6 = *(_QWORD *)(a1 + 392);
        if ( v6 )
        {
          if ( (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(i, v6) )
          {
            goto LABEL_14;
          }
        }
        else if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(i + 120)) )
        {
          goto LABEL_14;
        }
      }
    }
    v7 = *(_QWORD *)(a2 + 328);
    v8 = *(_DWORD *)(v7 + 128);
    if ( v8 )
    {
      v9 = *(_QWORD *)(a1 + 392);
      if ( !v9 || v8 != 1 || !TxfSearchNoRenameList(v9, v7) )
      {
LABEL_14:
        v4 = 0;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  return v4;
}
