/*
 * XREFs of TxfCreateTxfScb @ 0x140184CD0
 * Callers:
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentCommittedVersion @ 0x14003DCAC (TxfCurrentCommittedVersion.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     TxfAllocateTxfScb @ 0x140184E30 (TxfAllocateTxfScb.c)
 */

__int64 __fastcall TxfCreateTxfScb(__int64 a1, __int64 a2, unsigned int a3, const UNICODE_STRING *a4, int a5, int a6)
{
  __int64 TxfScb; // rbx
  int v11; // eax
  __int64 v13; // rax
  const UNICODE_STRING *v14; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 136), 1u);
  TxfScb = *(_QWORD *)(a2 + 32);
  if ( !TxfScb )
    goto LABEL_2;
  while ( 1 )
  {
    if ( a3 != *(_DWORD *)(TxfScb + 4) )
      goto LABEL_11;
    v11 = *(_DWORD *)(TxfScb + 24);
    if ( a6 )
      break;
    if ( (v11 & 6) == 0
      && *(_WORD *)(TxfScb + 8) == a4->Length
      && !memcmp(*(const void **)(TxfScb + 16), a4->Buffer, *(unsigned __int16 *)(TxfScb + 8)) )
    {
      goto LABEL_12;
    }
LABEL_11:
    TxfScb = *(_QWORD *)(TxfScb + 72);
    if ( !TxfScb )
      goto LABEL_12;
  }
  if ( (v11 & 0x12) == 0 || (v11 & 5) != 0 )
    goto LABEL_11;
  v13 = TxfCurrentCommittedVersion(TxfScb, 1, 0);
  if ( v13 && (*(_DWORD *)(v13 + 8) & 0x80u) != 0 )
    v14 = (const UNICODE_STRING *)(v13 + 136);
  else
    v14 = (const UNICODE_STRING *)(TxfScb + 8);
  if ( !FsRtlAreNamesEqual(v14, a4, 1u, *(PCWCH *)(a1 + 784)) )
    goto LABEL_11;
LABEL_12:
  if ( TxfScb )
  {
    ++*(_DWORD *)(TxfScb + 28);
    goto LABEL_14;
  }
LABEL_2:
  if ( !a5 )
  {
    TxfScb = TxfAllocateTxfScb(a2, a3, a4);
    if ( !TxfScb )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x284E3Au);
      ExRaiseStatus(-1073741670);
    }
  }
LABEL_14:
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
  return TxfScb;
}
