/*
 * XREFs of NtfsAcquireQuotaControl
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsStreamRename
 *     NtfsUpdateFileQuota
 *     NtOfsCreateAttributeEx
 *     TxfCreateBackupAttr
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsAcquireResourceShared
 *     NtfsGetPositionInSharedResourceList
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAcquireQuotaControl(__int64 a1, __int64 a2)
{
  int v3; // ecx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  char *PositionInSharedResourceList; // rsi

  v3 = *(unsigned __int16 *)(a1 + 30);
  if ( !(_WORD)v3 )
  {
LABEL_8:
    PositionInSharedResourceList = NtfsGetPositionInSharedResourceList(a1);
    if ( !PositionInSharedResourceList )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x2A00D0u);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2752720LL);
      __debugbreak();
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 12), 1u);
    NtfsAcquireResourceShared(v6, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 136LL), 1u);
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a2 + 40));
    *(_QWORD *)PositionInSharedResourceList = a2;
    return;
  }
  if ( (_WORD)v3 == 1 )
  {
    if ( *(_QWORD *)(a1 + 32) == a2 )
    {
      return;
    }
    goto LABEL_8;
  }
  v5 = *(_QWORD **)(a1 + 32);
  while ( *v5 != a2 )
  {
    ++v5;
    if ( !--v3 )
    {
      goto LABEL_8;
    }
  }
}
