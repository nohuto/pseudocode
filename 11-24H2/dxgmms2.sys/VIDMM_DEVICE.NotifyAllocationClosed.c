/*
 * XREFs of ?NotifyAllocationClosed@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_DEVICE::NotifyAllocationClosed(VIDMM_DEVICE *this, struct VIDMM_ALLOC *a2)
{
  __int64 v2; // rbx
  struct _KTHREAD **v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    v4 = (struct _KTHREAD **)(v2 + 48);
    if ( v4 && v4[1] == KeGetCurrentThread() )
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
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v4);
    v5 = (_QWORD *)((char *)a2 + 112);
    v6 = *((_QWORD *)a2 + 14);
    if ( *(struct VIDMM_ALLOC **)(v6 + 8) != (struct VIDMM_ALLOC *)((char *)a2 + 112)
      || (v7 = (_QWORD *)*((_QWORD *)a2 + 15), (_QWORD *)*v7 != v5) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    *((_QWORD *)a2 + 15) = 0LL;
    *v5 = 0LL;
    v4[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v4, 0);
    KeLeaveCriticalRegion();
  }
}
