/*
 * XREFs of NtfsInitializeCorruptionReference @ 0x1400CB84C
 * Callers:
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsBuildCorruptionSimple @ 0x1400B8500 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1400C7638 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1400C99B4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C9BC8 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1400C9DC4 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsPostCorruptionWorkItem @ 0x1400CC598 (NtfsPostCorruptionWorkItem.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14028B23C (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14028B43C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14028D9A4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DF70 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_Connect @ 0x1402A5A18 (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall NtfsInitializeCorruptionReference(__int64 a1, _DWORD *a2, int a3, unsigned int a4, char a5)
{
  unsigned int v6; // esi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  unsigned int v12; // eax
  PVOID PoolWithTag; // rax

  v6 = a4;
  if ( a5 )
  {
    if ( !a4 )
    {
      if ( !a2 )
      {
        v6 = 1024;
        goto LABEL_10;
      }
LABEL_9:
      v6 = a2[1];
    }
  }
  else
  {
    if ( !a2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x420CE9u);
      return 3221225485LL;
    }
    if ( !a4 )
      goto LABEL_9;
  }
LABEL_10:
  if ( v6 < 0x20 )
  {
    v9 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 4328693;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( a2 )
  {
    v12 = a2[1];
    if ( v6 < v12 )
      return 2147483653LL;
    if ( v12 < 0x20 )
      return 3221225485LL;
  }
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v6, 0x6346744Eu);
    *(_QWORD *)a1 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v9 = -1073741670;
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 4328712;
      goto LABEL_13;
    }
    memset(PoolWithTag, 0, v6);
    if ( a2 )
      memmove(*(void **)a1, a2, (unsigned int)a2[1]);
    a3 |= 2u;
  }
  else
  {
    *(_QWORD *)a1 = a2;
  }
  *(_DWORD *)(a1 + 12) = v6;
  *(_DWORD *)(a1 + 8) = a3 | 1;
  return 0LL;
}
