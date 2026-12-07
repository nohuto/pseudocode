/*
 * XREFs of TxfCreateTxfScb
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfUndoMoveAttr
 * Callees:
 *     memcmp
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAllocateTxfScb
 *     TxfCurrentCommittedVersion
 */

_DWORD *__fastcall TxfCreateTxfScb(__int64 a1, __int64 a2, int a3, UNICODE_STRING *a4, int a5, int a6)
{
  _DWORD *TxfScb; // rbx
  int v11; // eax
  __int64 v13; // rax
  const UNICODE_STRING *v14; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 136), 1u);
  TxfScb = *(_DWORD **)(a2 + 32);
  if ( !TxfScb )
  {
    goto LABEL_2;
  }
  while ( 1 )
  {
    if ( a3 != TxfScb[1] )
    {
      goto LABEL_11;
    }
    v11 = TxfScb[6];
    if ( a6 )
    {
      break;
    }
    if ( (v11 & 6) == 0
      && *((_WORD *)TxfScb + 4) == a4->Length
      && !memcmp(*((const void **)TxfScb + 2), a4->Buffer, *((unsigned __int16 *)TxfScb + 4)) )
    {
      goto LABEL_12;
    }
LABEL_11:
    TxfScb = (_DWORD *)*((_QWORD *)TxfScb + 9);
    if ( !TxfScb )
    {
      goto LABEL_12;
    }
  }
  if ( (v11 & 0x12) == 0 || (v11 & 5) != 0 )
  {
    goto LABEL_11;
  }
  v13 = TxfCurrentCommittedVersion((__int64)TxfScb, 1, 0);
  if ( v13 && (*(_DWORD *)(v13 + 8) & 0x80u) != 0 )
  {
    v14 = (const UNICODE_STRING *)(v13 + 136);
  }
  else
  {
    v14 = (const UNICODE_STRING *)(TxfScb + 2);
  }
  if ( !FsRtlAreNamesEqual(v14, a4, 1u, *(PCWCH *)(a1 + 784)) )
  {
    goto LABEL_11;
  }
LABEL_12:
  if ( TxfScb )
  {
    ++TxfScb[7];
    goto LABEL_14;
  }
LABEL_2:
  if ( !a5 )
  {
    TxfScb = TxfAllocateTxfScb(a2, a3, (const void **)a4);
    if ( !TxfScb )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x284E3Au);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
  }
LABEL_14:
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
  return TxfScb;
}
