/*
 * XREFs of TxfIsFileDeletable @ 0x1401A0EE0
 * Callers:
 *     NtfsIsFileDeleteable @ 0x1401A1E60 (NtfsIsFileDeleteable.c)
 * Callees:
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x14010CEDC (TxfCheckIfIsoNamesForOtherTransaction.c)
 *     TxfSearchNoRenameList @ 0x140269E4C (TxfSearchNoRenameList.c)
 */

char __fastcall TxfIsFileDeletable(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 i; // rdi
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx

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
            goto LABEL_14;
        }
        else if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(i + 120)) )
        {
          goto LABEL_14;
        }
      }
    }
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 328) + 128LL);
    if ( v7 )
    {
      v8 = *(_QWORD *)(a1 + 392);
      if ( !v8 || v7 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v8) )
LABEL_14:
        v4 = 0;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  return v4;
}
