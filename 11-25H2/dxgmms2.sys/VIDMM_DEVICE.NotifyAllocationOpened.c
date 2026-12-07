/*
 * XREFs of ?NotifyAllocationOpened@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_DEVICE::NotifyAllocationOpened(VIDMM_DEVICE *this, struct VIDMM_ALLOC *a2)
{
  __int64 v2; // rbx
  struct _KTHREAD **v5; // rbx
  VIDMM_DEVICE **v6; // rdx
  VIDMM_DEVICE *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    v5 = (struct _KTHREAD **)(v2 + 48);
    if ( v5 && v5[1] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1512;
      DxgkLogInternalTriageEvent(
        v8,
        262146LL,
        v9,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1512LL,
        0LL,
        0LL,
        0LL);
    }
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v5);
    v6 = (VIDMM_DEVICE **)*((_QWORD *)this + 22);
    v7 = (struct VIDMM_ALLOC *)((char *)a2 + 112);
    if ( *v6 != (VIDMM_DEVICE *)((char *)this + 168) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = (char *)this + 168;
    *((_QWORD *)a2 + 15) = v6;
    *v6 = v7;
    *((_QWORD *)this + 22) = v7;
    v5[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v5, 0);
    KeLeaveCriticalRegion();
  }
}
