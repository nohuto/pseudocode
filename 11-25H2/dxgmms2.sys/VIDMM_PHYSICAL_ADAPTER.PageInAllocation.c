/*
 * XREFs of ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 * Callers:
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 * Callees:
 *     ?CommitResources@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?EvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushTemporaryResources@VIDMM_PHYSICAL_ADAPTER@@QEAAX_N0@Z
 *     ?IsPagingOperationPending@VIDMM_GLOBAL@@QEBAEPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?NotifyAllocationReclaimed@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@_N@Z
 *     ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 *     ?ReclaimResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?ReleaseTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?TrimMarkedForEvictionAllocations@VIDMM_PHYSICAL_ADAPTER@@QEAAX_K@Z
 *     ?TrimResidentBytes@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEBUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 *     ?VerifyGlobalResidentLimit@VIDMM_GLOBAL@@QEAA_NPEBUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     AcquireGpuResources
 *     CancelAllReclaimedAllocationsInList
 *     EvictAllReclaimedMemoryAllocation
 *     EvictAllReclaimedSysmemAllocation
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall VIDMM_PHYSICAL_ADAPTER::PageInAllocation(
        __int64 a1,
        __int64 **a2,
        __int64 a3,
        char a4,
        bool *a5,
        __int64 a6,
        int a7,
        unsigned __int64 a8)
{
  __int64 v9; // rcx
  __int64 **v10; // r13
  __int64 *v11; // rdi
  __int64 v12; // rbx
  const signed __int32 *v13; // r14
  __int64 v14; // r15
  int v15; // eax
  int i; // r15d
  __int64 v17; // rcx
  __int64 v18; // r9
  unsigned __int8 v19; // r14
  VIDMM_GLOBAL *v20; // rcx
  _QWORD *v21; // r14
  _QWORD *v22; // rbx
  char v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rbx
  unsigned __int16 *v26; // r13
  const struct VIDMM_PARTITION_ADAPTER_INFO *v27; // r15
  _QWORD *v28; // rbx
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  struct VIDMM_PHYSICAL_ALLOC *v37; // rax
  struct VIDMM_GLOBAL_ALLOC *v38; // r15
  __int64 v39; // rcx
  __int64 v40; // rax
  _QWORD *v41; // rcx
  struct VIDMM_PHYSICAL_ALLOC **v42; // rdx
  unsigned __int16 *v43; // r14
  const struct VIDMM_PARTITION_ADAPTER_INFO *v44; // rcx
  struct VIDMM_PHYSICAL_ALLOC *v45; // rbx
  VIDMM_GLOBAL *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned __int16 j; // bx
  struct VIDMM_CPU_HOST_APERTURE_RANGE *v50; // rdx
  void *v51; // [rsp+20h] [rbp-78h]
  struct VIDMM_PHYSICAL_ALLOC *v52; // [rsp+40h] [rbp-58h]
  bool v53; // [rsp+A0h] [rbp+8h]
  unsigned __int8 v54; // [rsp+A0h] [rbp+8h]
  int v56; // [rsp+B0h] [rbp+18h]

  v56 = a3;
  v9 = 0LL;
  v10 = a2;
  *(_QWORD *)a6 = 0LL;
  v11 = *a2;
  v12 = *(_QWORD *)(a1 + 48);
  v13 = (const signed __int32 *)(*a2 + 3);
  v14 = **a2;
  if ( *(_WORD *)((*a2)[52] + 8) )
  {
    *v13 &= ~0x2000000u;
  }
  v15 = *((_DWORD *)v11 + 18);
  if ( v15 )
  {
    if ( v15 == 1 && !_bittest(v13, 0x19u) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL) + 24) = v11;
        WdLogGlobalForLineNumber = 3547;
      }
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0pq_EtwWriteTransfer(v9, (const EVENT_DESCRIPTOR *)"G", a3, v11, 1);
      }
      *(_QWORD *)(v12 + 7248) += *(_QWORD *)(v14 + 16);
      ++*(_DWORD *)(v12 + 7240);
      VIDMM_SEGMENT::ReclaimResource(*(VIDMM_SEGMENT **)(v14 + 64), *(unsigned __int64 ***)v14);
      v9 = 0LL;
    }
    if ( !_bittest((const signed __int32 *)v11 + 6, 0x19u) )
    {
      LODWORD(v25) = 0;
      goto LABEL_37;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL) + 24) = v11;
      WdLogGlobalForLineNumber = 3570;
    }
    if ( (byte_140082201 & 1) != 0 )
    {
      LODWORD(v51) = 4;
      McTemplateK0pq_EtwWriteTransfer(v9, (const EVENT_DESCRIPTOR *)"G", a3, v11, v51);
    }
    *(_QWORD *)(v12 + 7264) += *(_QWORD *)(v14 + 16);
    ++*(_DWORD *)(v12 + 7256);
    *((_DWORD *)v11 + 6) |= 0x4000000u;
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v9, &EventMigrateAllocation, a3, v11);
    }
    VIDMM_GLOBAL::EvictAllocation((VIDMM_GLOBAL *)v12, (struct VIDMM_GLOBAL_ALLOC *)v11);
  }
  else
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL) + 24) = v14;
      WdLogGlobalForLineNumber = 3523;
    }
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0pq_EtwWriteTransfer(0LL, (const EVENT_DESCRIPTOR *)"G", a3, v11, 0);
    }
    *(_QWORD *)(v12 + 7312) += *(_QWORD *)(v14 + 16);
    ++*(_DWORD *)(v12 + 7304);
    if ( (*v13 & 0x2000000) != 0 )
    {
      *v13 |= 0x4000000u;
    }
  }
  for ( i = v56; ; i = 2 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v11 + 41, 0);
    v11[42] = (__int64)KeGetCurrentThread();
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v17);
      WdLogGlobalForLineNumber = 3851;
    }
    v19 = i == 0;
    v53 = i == 0;
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v17) + 24) = v19;
      WdLogGlobalForLineNumber = 4427;
    }
    if ( (dword_1400825F8 & 1) == 0 )
    {
      v20 = *(VIDMM_GLOBAL **)(a1 + 48);
      if ( (*((_DWORD *)v20 + 1746) & 0x100000) == 0 )
      {
        if ( !i )
        {
          VIDMM_GLOBAL::FlushPagingBufferInternal(v20, *(unsigned __int16 *)(a1 + 56), 0LL, 0LL, 0LL, 0, 0);
        }
        v21 = *(_QWORD **)(a1 + 1704);
        while ( 1 )
        {
          v22 = v21;
          if ( v21 == (_QWORD *)(a1 + 1704) )
          {
            break;
          }
          v37 = (struct VIDMM_PHYSICAL_ALLOC *)(v21 - 14);
          v38 = (struct VIDMM_GLOBAL_ALLOC *)*(v21 - 14);
          v21 = (_QWORD *)*v21;
          v52 = v37;
          if ( VIDMM_GLOBAL::IsPagingOperationPending(*(VIDMM_GLOBAL **)(a1 + 48), v38, 0) )
          {
            if ( v56 )
            {
              break;
            }
            VIDMM_GLOBAL::WaitForAllPagingEngines(*(VIDMM_GLOBAL **)(a1 + 48), v38);
          }
          if ( g_IsInternalReleaseOrDbg )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v39) + 24) = v38;
            WdLogGlobalForLineNumber = 4498;
          }
          v40 = *v22;
          if ( *(_QWORD **)(*v22 + 8LL) != v22 || (v41 = (_QWORD *)v22[1], (_QWORD *)*v41 != v22) )
          {
            __fastfail(3u);
          }
          *v41 = v40;
          *(_QWORD *)(v40 + 8) = v41;
          *v22 = 0LL;
          v22[1] = 0LL;
          VIDMM_PHYSICAL_ADAPTER::ReleaseTemporaryResourcesForAllocation((VIDMM_GLOBAL **)a1, v52);
        }
        i = v56;
        v19 = v53;
      }
    }
    if ( *(_QWORD *)a6 )
    {
      VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResources(
        *(VIDMM_GLOBAL ***)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 40232LL)
                          + 8LL * (*(_DWORD *)(***(_QWORD ***)a6 + 24LL) & 0x3F)),
        v19,
        0);
    }
    v23 = a4;
    LOBYTE(v18) = a4;
    LODWORD(v25) = AcquireGpuResources(a1, (__int64)v10, (_QWORD *)(unsigned int)i, v18, a7, a8);
    if ( (int)v25 >= 0 )
    {
      break;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v24);
      WdLogGlobalForLineNumber = 3973;
    }
LABEL_40:
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v24) + 24) = v11;
      WdLogGlobalForLineNumber = 3990;
    }
    v34 = v10[13];
    if ( v34 )
    {
      v50 = (struct VIDMM_CPU_HOST_APERTURE_RANGE *)v10[24];
      if ( v50 )
      {
        VIDMM_CPU_HOST_APERTURE::ReleaseRange((VIDMM_CPU_HOST_APERTURE *)v34[69], v50);
        v10[24] = 0LL;
      }
      (*(void (__fastcall **)(__int64 *, __int64 *, __int64 *, __int64 *, _QWORD))(*v10[13] + 24))(
        v10[13],
        v11,
        v10[11],
        v10[2],
        *(_QWORD *)v11[47]);
      v10[13] = 0LL;
      v10[11] = 0LL;
    }
    v11[42] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v11 + 41, 0);
    KeLeaveCriticalRegion();
    CancelAllReclaimedAllocationsInList(v35, (_QWORD **)(a1 + 1672));
    CancelAllReclaimedAllocationsInList(v36, (_QWORD **)(a1 + 1656));
    WdLogSingleEntry2(3LL, (__int64)v11, i);
    WdLogGlobalForLineNumber = 4027;
    if ( i || (v11[3] & 0x40) == 0 || v23 )
    {
      goto LABEL_34;
    }
    v56 = 2;
    VIDMM_PHYSICAL_ADAPTER::TrimMarkedForEvictionAllocations(
      (VIDMM_PHYSICAL_ADAPTER *)a1,
      (unsigned __int64)v10[2] + ((unsigned __int64)v10[2] >> 2));
  }
  v26 = (unsigned __int16 *)v10[13];
  v27 = (const struct VIDMM_PARTITION_ADAPTER_INFO *)v11[47];
  if ( (*((_DWORD *)v26 + 26) & 0x1001) != 0 && *(_QWORD *)(*(_QWORD *)v27 + 64LL) > *((_QWORD *)v27 + 2) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v47 = WdLogNewEntry5_WdTrace(*(_QWORD *)v27);
      *(_QWORD *)(v47 + 24) = *((_QWORD *)v27 + 2);
      *(_QWORD *)(v47 + 32) = *(_QWORD *)(*(_QWORD *)v27 + 64LL);
      WdLogGlobalForLineNumber = 26057;
    }
    v43 = (unsigned __int16 *)*((_QWORD *)v26 + 27);
    while ( v43 != v26 + 108 )
    {
      v42 = (struct VIDMM_PHYSICAL_ALLOC **)(v43 - 132);
      v43 = *(unsigned __int16 **)v43;
      v44 = v42[47];
      if ( v44 == v27 )
      {
        v45 = *v42;
        (*(void (__fastcall **)(unsigned __int16 *, struct VIDMM_PHYSICAL_ALLOC **, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v26 + 24LL))(
          v26,
          v42,
          *((_QWORD *)*v42 + 10),
          *((_QWORD *)*v42 + 2),
          *(_QWORD *)v44);
        VIDMM_PHYSICAL_ADAPTER::NotifyAllocationReclaimed(*((VIDMM_PHYSICAL_ADAPTER **)v26 + 4), v45, 0);
        if ( VIDMM_GLOBAL::VerifyGlobalResidentLimit(v46, v27) )
        {
          break;
        }
      }
    }
    v23 = a4;
  }
  v28 = (_QWORD *)v11[47];
  v29 = *v28;
  if ( *(_QWORD *)(*v28 + 64LL) > v28[2] )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v48 = WdLogNewEntry5_WdTrace(v29);
      *(_QWORD *)(v48 + 24) = v28[2];
      *(_QWORD *)(v48 + 32) = *(_QWORD *)(*v28 + 64LL);
      WdLogGlobalForLineNumber = 26057;
    }
    v29 = *(_QWORD *)(a1 + 48);
    for ( j = 0; (unsigned int)j < *(_DWORD *)(v29 + 6944); ++j )
    {
      VIDMM_PHYSICAL_ADAPTER::TrimResidentBytes(
        *(VIDMM_PHYSICAL_ADAPTER **)(*(_QWORD *)(v29 + 40232) + 8LL * j),
        (const struct VIDMM_PARTITION_ADAPTER_INFO *)v11[47]);
      v29 = *(_QWORD *)(a1 + 48);
    }
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(v29);
    WdLogGlobalForLineNumber = 4171;
  }
  EvictAllReclaimedSysmemAllocation((VIDMM_PHYSICAL_ADAPTER *)a1);
  EvictAllReclaimedMemoryAllocation((VIDMM_PHYSICAL_ADAPTER *)a1);
  if ( (*(_DWORD *)(344LL * v26[210] + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL) + 3040LL) + 16) & 4) != 0 )
  {
    VIDMM_SEGMENT::ProcessPendingMoves((VIDMM_SEGMENT *)v26);
  }
  v10 = a2;
  v30 = VIDMM_PHYSICAL_ADAPTER::CommitResources((VIDMM_PHYSICAL_ADAPTER *)a1, (struct VIDMM_PHYSICAL_ALLOC *)a2);
  v25 = v30;
  if ( v30 < 0 )
  {
    if ( (Feature_CommitPagetableInstrumentation__private_featureState & 0x10) == 0 )
    {
      v54 = Feature_CommitPagetableInstrumentation__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_CommitPagetableInstrumentation__private_descriptor,
        Feature_CommitPagetableInstrumentation__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v54,
        3,
        (__int64)&Feature_CommitPagetableInstrumentation__private_descriptor);
    }
    WdLogSingleEntry2(3LL, (__int64)v11, v25);
    WdLogGlobalForLineNumber = 3946;
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v24);
      WdLogGlobalForLineNumber = 3968;
    }
    i = v56;
    goto LABEL_40;
  }
  VIDMM_GLOBAL::FlushPagingBufferInternal(*(VIDMM_GLOBAL **)(a1 + 48), v11[3] & 0x3F, 0LL, 0LL, 0LL, 0, 0);
  v11[42] = 0LL;
  LODWORD(v25) = 0;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v11 + 41, 0);
  KeLeaveCriticalRegion();
  v31 = **(_QWORD **)(a1 + 48);
  *(_QWORD *)(v31 + 280) += a2[2];
LABEL_34:
  if ( (v11[3] & 0x200000) != 0 )
  {
    *a5 = 0;
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v31) + 24) = v11;
      WdLogGlobalForLineNumber = 4055;
    }
    return 3223191830LL;
  }
  else
  {
    v32 = *(_QWORD *)(a1 + 48);
    if ( *(_BYTE *)(*(_QWORD *)(v32 + 24) + 3101LL) || *(_BYTE *)(*(_QWORD *)(v32 + 16) + 1025LL) )
    {
      *a5 = 0;
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v32) + 24) = v11;
        WdLogGlobalForLineNumber = 4062;
      }
      return 3221226166LL;
    }
    else
    {
LABEL_37:
      *a5 = (int)v25 < 0;
      return (unsigned int)v25;
    }
  }
}
