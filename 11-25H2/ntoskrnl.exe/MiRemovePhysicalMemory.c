/*
 * XREFs of MiRemovePhysicalMemory
 * Callers:
 *     MiDeleteExtentPfns
 *     MiHotRemovePartitionPageRun
 *     MiRemoveFileOnlyPages
 *     MiRemoveMdlPages
 *     MmRemovePhysicalMemory
 * Callees:
 *     __security_check_cookie
 *     IoUpdateDumpPhysicalRanges
 *     KeConfigureDynamicMemory
 *     KeLeaveGuardedRegion
 *     memset_0
 *     MiAcquireAddMemoryLocks
 *     MiAcquireRemoveMemoryResources
 *     MiClearMirrorBitmaps
 *     MiEntireRangeAlreadyExists
 *     MiFlushCacheRange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetDanglingExtent
 *     MiHotAddHugeRange
 *     MiNotifyMemoryChange
 *     MiPartitionDeleteMemoryNode
 *     MiPerformMemoryChange
 *     MiReduceCommitLimits
 *     MiReleaseAddMemoryLocks
 *     MiReturnAddMemoryResources
 *     MiReturnCommit
 *     MiUnmapPfns
 */

__int64 __fastcall MiRemovePhysicalMemory(unsigned __int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdi
  ULONG *v6; // r12
  __int64 v7; // rcx
  char *v8; // rax
  int v9; // esi
  unsigned __int64 DanglingExtent; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v12; // r15
  char v13; // r8
  __int64 v15; // [rsp+30h] [rbp-A9h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-99h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-89h]
  unsigned __int64 v18; // [rsp+58h] [rbp-81h]
  __int64 v19; // [rsp+60h] [rbp-79h]
  int v20; // [rsp+68h] [rbp-71h]
  ULONG *v21; // [rsp+70h] [rbp-69h]
  __int64 v22; // [rsp+A8h] [rbp-31h]
  char v23; // [rsp+B0h] [rbp-29h] BYREF

  v15 = a2;
  v4 = a2;
  memset_0(v16, 0, 0xB0uLL);
  if ( (a3 & 0x40) != 0 )
  {
    v6 = &MiSystemPartition;
  }
  else
  {
    v4 = v15;
    v6 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(48 * a1 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  }
  v22 = 0LL;
  v18 = v4 + a1;
  v7 = 2LL;
  v8 = &v23;
  v20 = a3;
  v17 = a1;
  v19 = v4;
  v21 = v6;
  do
  {
    *((_QWORD *)v8 + 1) = v8;
    *(_QWORD *)v8 = v8;
    v8 += 24;
    --v7;
  }
  while ( v7 );
  MiAcquireAddMemoryLocks((__int64)v16);
  ++qword_140E2EE78;
  if ( (a3 & 2) != 0 )
  {
    v9 = 0;
    if ( (a3 & 0x40) != 0 )
    {
      DanglingExtent = MiGetDanglingExtent(&v15);
      a1 = DanglingExtent;
      if ( DanglingExtent == -1LL )
      {
        goto LABEL_27;
      }
      v19 = v15;
      v17 = DanglingExtent;
      v18 = DanglingExtent + v15;
      v6 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(48 * DanglingExtent - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
      if ( v6 != &MiSystemPartition )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->SpecialApcDisable;
        MiReleaseAddMemoryLocks((__int64)v16);
        v21 = v6;
        MiAcquireAddMemoryLocks((__int64)v16);
        KeLeaveGuardedRegion();
      }
      v4 = v15;
    }
    goto LABEL_22;
  }
  if ( !(unsigned int)MiEntireRangeAlreadyExists(v17, v18) )
  {
    v9 = -1073741800;
    goto LABEL_27;
  }
  v9 = MiAcquireRemoveMemoryResources((__int64)v16);
  if ( v9 >= 0 )
  {
    MiReleaseAddMemoryLocks((__int64)v16);
    v9 = KeConfigureDynamicMemory(a1, v4 + a1 - 1, 32);
    MiAcquireAddMemoryLocks((__int64)v16);
    if ( v9 >= 0 )
    {
      v12 = v19;
      if ( (v20 & 0x80000) == 0 )
      {
        MiReduceCommitLimits((__int64)&MiSystemPartition, v19, v19);
        if ( (v20 & 0x400000) != 0 )
        {
          v13 = 16;
        }
        else
        {
          v13 = 0;
        }
        MiReturnCommit((__int64)&MiSystemPartition, v12, v13);
      }
      MiClearMirrorBitmaps(v17, v12);
      MiPerformMemoryChange((__int64)v16);
LABEL_22:
      MiUnmapPfns((__int64)v16);
      if ( (a3 & 2) == 0 )
      {
        MiNotifyMemoryChange((__int64)v16);
        if ( (a3 & 0x10000) != 0 )
        {
          MiPartitionDeleteMemoryNode((__int64)v6, a1, v4);
          MiHotAddHugeRange(v6, a1, v4, 0, 2 - ((a3 & 0x200) != 0), 1);
        }
        if ( (a3 & 0x100000) == 0 )
        {
          MiFlushEntireTbDueToAttributeChange();
          MiFlushCacheRange(a1, v4);
        }
      }
    }
  }
LABEL_27:
  MiReturnAddMemoryResources((__int64)v16);
  if ( v9 >= 0 && (a3 & 0x10) == 0 && (a3 & 0x100002) == 0 )
  {
    IoUpdateDumpPhysicalRanges();
  }
  return (unsigned int)v9;
}
