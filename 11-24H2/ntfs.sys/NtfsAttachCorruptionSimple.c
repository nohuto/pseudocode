/*
 * XREFs of NtfsAttachCorruptionSimple
 * Callers:
 *     AnalysisPass
 *     DeleteFromIndex
 *     DeleteSimple
 *     InitializeRestartState
 *     NtfsAbortTransaction
 *     NtfsAddCachedRun
 *     NtfsAddCachedRunMult
 *     NtfsAddIndexEntry
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateMftRecord
 *     NtfsAllocateRecord
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsChangeVolumeSize
 *     NtfsCreateLcb
 *     NtfsDeallocateRecord
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeReparseFile
 *     NtfsIsTransactionCommitted
 *     NtfsReadAheadCachedBitmap
 *     NtfsReadFileRecord
 *     NtfsRemoveLink
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsScanEntireBitmap
 *     NtfsSendUnusedClustersHint
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInParent
 *     NtfsWalkUpTree
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 *     PageUpdateAnalysis
 *     PinAttributeForRestart
 *     ReadIndexBuffer
 *     ReadRestartTable
 *     RedoPass
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionSimple
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, unsigned int a2, __int16 a3, __int64 a4, int a5)
{
  __int16 v5; // bx
  char v8; // r12
  __int64 *v9; // r13
  unsigned int v10; // r14d
  __int64 v11; // r9
  unsigned int v12; // esi
  int v13; // eax
  unsigned int v15; // [rsp+20h] [rbp-68h]
  USHORT v16; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+C0h] [rbp+38h]

  v5 = a3;
  v20 = *(_QWORD *)(a1 + 96);
  v8 = 0;
  v9 = (__int64 *)(a1 + 360);
  if ( (*(_DWORD *)(v20 + 4) & 0x10000000) == 0 )
  {
    v5 = a3 | 0x800;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v5 = a3 | 0x900;
    }
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v10 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421738u);
    }
    v8 = 0;
  }
  else
  {
    v10 = NtfsBuildCorruptionSimple(v9, a2, v5);
    if ( (v10 & 0x80000000) == 0 )
    {
      v8 = 1;
      if ( (v5 & 2) != 0 || a2 <= 2 )
      {
        NtfsBuildCorruptionCtx_CallStack(v9, a4, a5 + 1, v11, v15, v16);
        NtfsTestCorruptionLru(v20, (_DWORD **)v9);
      }
    }
  }
  if ( (v10 & 0x80000000) != 0 )
  {
    if ( v8 )
    {
      NtfsUninitializeCorruptionReference((__int64)v9);
    }
    if ( a2 <= 2 )
    {
      v12 = a2 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
        {
          return v10;
        }
        v13 = (v5 & 0x100) != 0 ? 4096 : 0x2000;
LABEL_26:
        *(_DWORD *)(a1 + 16) |= v13;
        return v10;
      }
    }
    else
    {
      if ( (v5 & 2) == 0 )
      {
        return v10;
      }
      if ( (v5 & 0x100) == 0 && ((v5 & 0x800) == 0 || (*(_DWORD *)(v20 + 6904) & 0x400) == 0) )
      {
        if ( (v5 & 0x1000) == 0 )
        {
          *(_DWORD *)(a1 + 16) |= 0x2000u;
        }
        return v10;
      }
    }
    v13 = 4096;
    goto LABEL_26;
  }
  return v10;
}
