/*
 * XREFs of TxfCurrentCommittedVersion @ 0x14003DCAC
 * Callers:
 *     TxfInitializeStreamIsoInfo @ 0x1401049A4 (TxfInitializeStreamIsoInfo.c)
 *     TxfCreateTxfScb @ 0x140184CD0 (TxfCreateTxfScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentCommittedVersion(__int64 a1, char a2, char a3)
{
  __int64 v7; // rbx

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 )
  {
    while ( *(_WORD *)(v7 + 304) )
    {
      if ( (*(_DWORD *)(v7 + 8) & 1) == 0 )
      {
        v7 = *(_QWORD *)(v7 + 32);
        if ( v7 )
          continue;
      }
      if ( !v7 )
        goto LABEL_12;
      break;
    }
    if ( a3 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
  }
LABEL_12:
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v7;
}
