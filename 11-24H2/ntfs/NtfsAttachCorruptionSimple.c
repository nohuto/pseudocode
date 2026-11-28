/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x14015FC88
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     NtfsIsTransactionCommitted @ 0x1400ED3B8 (NtfsIsTransactionCommitted.c)
 *     OpenAttributesForRestart @ 0x1400ED540 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 *     ReadRestartTable @ 0x1400EE03C (ReadRestartTable.c)
 *     RedoPass @ 0x1400EE284 (RedoPass.c)
 *     NtfsAddIndexEntry @ 0x140140A60 (NtfsAddIndexEntry.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 *     NtfsReadFileRecord @ 0x140155E40 (NtfsReadFileRecord.c)
 *     DeleteFromIndex @ 0x14015E280 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x14015F870 (DeleteSimple.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x140160628 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     NtfsAddCachedRunMult @ 0x140170A20 (NtfsAddCachedRunMult.c)
 *     NtfsAllocateBitmapRun @ 0x140173260 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x140176880 (NtfsAddCachedRun.c)
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x1401786E0 (NtfsReadAheadCachedBitmap.c)
 *     NtfsRemoveLink @ 0x14019ACD8 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5C10 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA2F8 (NtfsUpdateFileNameFlags.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     OpenAttributeForRestart @ 0x14020B498 (OpenAttributeForRestart.c)
 *     NtfsAllocateMftRecord @ 0x14020C880 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x14020CB10 (NtfsAllocateRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparseFile @ 0x140226C64 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeQuotaFile @ 0x14022777C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x140227E70 (NtfsInitializeObjectIdFile.c)
 *     NtfsSendUnusedClustersHint @ 0x1402350E0 (NtfsSendUnusedClustersHint.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 *     NtfsAbortTransaction @ 0x14025E5B0 (NtfsAbortTransaction.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028B05C (NtfsAttachRepairInfo_IndexOffset.c)
 *     PinAttributeForRestart @ 0x1402B12C4 (PinAttributeForRestart.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionSimple @ 0x1400B8500 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276C54 (NtfsBuildCorruptionCtx_CallStack.c)
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, unsigned int a2, unsigned __int16 a3, int a4, int a5)
{
  unsigned __int16 v5; // bx
  char v8; // r12
  unsigned int *v9; // r13
  unsigned int v10; // r14d
  int v11; // r9d
  unsigned int v12; // esi
  int v13; // eax
  __int64 v16; // [rsp+C0h] [rbp+38h]

  v5 = a3;
  v16 = *(_QWORD *)(a1 + 96);
  v8 = 0;
  v9 = (unsigned int *)(a1 + 360);
  if ( (*(_DWORD *)(v16 + 4) & 0x10000000) == 0 )
  {
    v5 = a3 | 0x800;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v5 = a3 | 0x900;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v10 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421738u);
    v8 = 0;
  }
  else
  {
    v10 = NtfsBuildCorruptionSimple((__int64)v9, a2, v5);
    if ( (v10 & 0x80000000) == 0 )
    {
      v8 = 1;
      if ( (v5 & 2) != 0 || a2 <= 2 )
      {
        NtfsBuildCorruptionCtx_CallStack((_DWORD)v9, a4, a5 + 1, v11);
        NtfsTestCorruptionLru(v16, v9);
      }
    }
  }
  if ( (v10 & 0x80000000) != 0 )
  {
    if ( v8 )
      NtfsUninitializeCorruptionReference((__int64)v9);
    if ( a2 <= 2 )
    {
      v12 = a2 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
          return v10;
        v13 = (v5 & 0x100) != 0 ? 4096 : 0x2000;
LABEL_26:
        *(_DWORD *)(a1 + 16) |= v13;
        return v10;
      }
    }
    else
    {
      if ( (v5 & 2) == 0 )
        return v10;
      if ( (v5 & 0x100) == 0 && ((v5 & 0x800) == 0 || (*(_DWORD *)(v16 + 6904) & 0x400) == 0) )
      {
        if ( (v5 & 0x1000) == 0 )
          *(_DWORD *)(a1 + 16) |= 0x2000u;
        return v10;
      }
    }
    v13 = 4096;
    goto LABEL_26;
  }
  return v10;
}
