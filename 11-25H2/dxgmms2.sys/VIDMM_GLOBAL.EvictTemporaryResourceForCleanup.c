/*
 * XREFs of ?EvictTemporaryResourceForCleanup@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1EE@Z
 *     ?VidMmiReleaseSystemCommitMdl@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiRemoveProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::EvictTemporaryResourceForCleanup(
        VIDMM_GLOBAL *this,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        struct VIDMM_LOCAL_ALLOC *a3)
{
  __int64 v3; // rsi
  VIDMM_GLOBAL **v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // [rsp+50h] [rbp-18h] BYREF
  char v21; // [rsp+58h] [rbp-10h]

  v3 = *(_QWORD *)a2;
  v7 = *(VIDMM_GLOBAL ***)(*((_QWORD *)this + 5029) + 8LL * (*(_DWORD *)(*(_QWORD *)a2 + 24LL) & 0x3F));
  if ( *((_QWORD *)a2 + 18) )
  {
    v15 = (_QWORD *)((char *)a2 + 112);
    v16 = *((_QWORD *)a2 + 14);
    if ( *(_QWORD **)(v16 + 8) != v15 || (v17 = (_QWORD *)v15[1], (_QWORD *)*v17 != v15) )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    *v15 = 0LL;
    v15[1] = 0LL;
    VIDMM_PHYSICAL_ADAPTER::ReleaseTemporaryResourcesForAllocation(v7, a2);
  }
  v21 = 0;
  v20 = v3 + 136;
  if ( v3 == -136 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(v18, 262146LL, v19, (__int64)L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v20);
  if ( (*(_DWORD *)(v3 + 32) & 2) != 0 )
  {
    if ( *(_QWORD *)(v3 + 56) )
    {
      VidMmiReleaseSystemCommitMdl((struct VIDMM_GLOBAL_ALLOC *)v3, v8, v9);
    }
    if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 4) == 0 || (**(_DWORD **)(v3 + 416) & 0x4000) != 0 )
    {
      v10 = *(_DWORD *)(v3 + 28);
      if ( (v10 & 0x800) == 0 && (v10 & 0x4000) == 0 )
      {
        VidMmiRemoveProbeAndLockReference((struct VIDMM_GLOBAL_ALLOC *)v3);
        if ( !*(_DWORD *)(v3 + 188) )
        {
          if ( !a3 )
          {
            a3 = *(struct VIDMM_LOCAL_ALLOC **)(v3 + 48);
          }
          VIDMM_GLOBAL::UnlockAllocation(this, a3, 0LL, *(_QWORD *)(*(_QWORD *)v3 + 16LL), 0, 1);
          if ( (byte_140082201 & 0x20) != 0 )
          {
            McTemplateK0x_EtwWriteTransfer(v12, v11, v13, v3);
          }
        }
      }
    }
    v14 = *((_QWORD *)a2 + 2);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 878, 0);
    *((_QWORD *)this + 883) -= v14;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 878, 0);
    *(_DWORD *)(v3 + 32) &= ~2u;
  }
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v20);
}
