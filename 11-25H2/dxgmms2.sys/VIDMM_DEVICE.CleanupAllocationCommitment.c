/*
 * XREFs of ?CleanupAllocationCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_DEVICE::CleanupAllocationCommitment(VIDMM_DEVICE *this, VIDMM_DEVICE ***a2)
{
  DXGPUSHLOCK *v4; // rbx
  VIDMM_DEVICE *v5; // r10
  __int64 v6; // r8
  __int64 v7; // r11
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  VIDMM_DEVICE *v14; // rax
  struct VIDMM_ALLOC **v15; // rcx
  VIDMM_DEVICE **v16; // rdx
  VIDMM_DEVICE **v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8

  if ( a2 == *((VIDMM_DEVICE ****)this + 31) )
  {
    *((_QWORD *)this + 31) = 0LL;
  }
  v4 = (DXGPUSHLOCK *)(*((_QWORD *)this + 2) + 48LL);
  if ( *((_QWORD *)this + 2) != -48LL && *(struct _KTHREAD **)(*((_QWORD *)this + 2) + 56LL) == KeGetCurrentThread() )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    DXGPUSHLOCK::AcquireExclusive(v4);
    if ( !VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)a2) )
    {
      break;
    }
    VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange(*((VIDMM_PROCESS_ADAPTER_INFO **)this + 2));
    v5 = **a2;
    v6 = *((unsigned int *)v5 + 6);
    if ( (v6 & 0x40) != 0 && *((_QWORD *)a2[1][1] + 37) != **((_QWORD **)v5 + 47) )
    {
      goto LABEL_13;
    }
    v7 = *(_QWORD *)v5;
    v8 = 304LL * (*((_WORD *)v5 + 12) & 0x3F) + *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 8LL;
    if ( (*((_BYTE *)a2 + 36) & 1) != 0 && (v6 & 0x1E0000) == 0x40000 )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = ((unsigned int)v6 >> 17) & 0xF;
    }
    v9 = *(_QWORD *)(v7 + 16);
    v10 = *(_QWORD *)(v8 + 8 * v6 + 72);
    if ( v9 > v10 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 68LL, v8, v10, v9);
      WdLogGlobalForLineNumber = 195;
    }
    else
    {
      *(_QWORD *)(v8 + 8 * v6 + 72) = v10 - v9;
      v11 = *(_QWORD *)(v7 + 16);
      v12 = (*((_DWORD *)v5 + 6) >> 13) & 0xF;
      v13 = *(_QWORD *)(v8 + 8 * v12 + 136);
      if ( v11 <= v13 )
      {
        *(_QWORD *)(v8 + 8 * v12 + 136) = v13 - v11;
LABEL_13:
        v14 = (VIDMM_DEVICE *)(a2 + 14);
        v15 = a2[14];
        if ( v15[1] != (struct VIDMM_ALLOC *)(a2 + 14)
          || (v16 = a2[15], *v16 != v14)
          || (*v16 = (VIDMM_DEVICE *)v15,
              v15[1] = (struct VIDMM_ALLOC *)v16,
              v17 = (VIDMM_DEVICE **)*((_QWORD *)this + 22),
              *v17 != (VIDMM_DEVICE *)((char *)this + 168)) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v14 = (char *)this + 168;
        a2[15] = v17;
        *v17 = v14;
        *((_QWORD *)this + 22) = v14;
        VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(
          *((VIDMM_PROCESS_ADAPTER_INFO **)this + 2),
          (__int64)v17,
          v6);
        break;
      }
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 68LL, v8, v13, v11);
    WdLogGlobalForLineNumber = 195;
LABEL_19:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      v18,
      262146LL,
      v19,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL);
  }
  *((_DWORD *)a2 + 42) = 0;
  *((_QWORD *)v4 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v4, 0);
  KeLeaveCriticalRegion();
}
