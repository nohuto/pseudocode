/*
 * XREFs of NtfsResizeCorruptionBuffer
 * Callers:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionCtx_SelfHealingResult
 *     NtfsBuildCorruptionDesc_BadClusters
 *     NtfsBuildCorruptionDesc_Connect
 *     NtfsBuildCorruptionDesc_IndexAttribute
 *     NtfsBuildCorruptionDesc_IndexCycle
 *     NtfsBuildCorruptionDesc_IndexEntry
 *     NtfsBuildCorruptionDesc_IndexOffset
 *     NtfsBuildCorruptionDesc_IndexOrder
 *     NtfsBuildCorruptionDesc_IndexSort
 *     NtfsBuildCorruptionDesc_IndexSubtree
 *     NtfsBuildCorruptionDescSimple
 * Callees:
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsResizeCorruptionBuffer(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  unsigned int v6; // edi
  PVOID PoolWithTag; // rax
  PVOID v8; // rsi
  int v9; // eax

  if ( *(_DWORD *)(a1 + 12) < a2 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 4) != 0 )
    {
      v3 = -1073741789;
      if ( !NtfsStatusDebugFlags )
      {
        return v3;
      }
      v4 = 4328882;
LABEL_5:
      NtfsStatusTraceAndDebugInternal(0LL, v3, v4);
      return v3;
    }
    v6 = (a2 + 1023) & 0xFFFFFC00;
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v6, 'cFtN');
    v8 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v3 = -1073741670;
      if ( !NtfsStatusDebugFlags )
      {
        return v3;
      }
      v4 = 4328890;
      goto LABEL_5;
    }
    memmove(PoolWithTag, *(const void **)a1, *(unsigned int *)(a1 + 12));
    v9 = *(_DWORD *)(a1 + 8);
    if ( (v9 & 2) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    }
    else
    {
      *(_DWORD *)(a1 + 8) = v9 | 2;
    }
    *(_QWORD *)a1 = v8;
    *(_DWORD *)(a1 + 12) = v6;
  }
  return 0LL;
}
