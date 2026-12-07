/*
 * XREFs of ?IterateDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAPEAVDXGALLOCATION@@IPEAIPEAE@Z
 * Callers:
 *     ?UnpinAllDirectFlipAllocations@DXGDEVICE@@QEAAJIHPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

struct DXGALLOCATION *__fastcall DXGDEVICE::IterateDirectFlipAllocationFromRequestedPinnedList(
        struct _KTHREAD **this,
        unsigned int a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  DXGPUSHLOCK *v4; // rdi
  __int64 v5; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r14
  unsigned int v13; // edx
  bool v14; // zf
  __int64 v15; // rbx
  struct _KTHREAD *v17; // r9
  unsigned int v18; // r8d

  v4 = (DXGPUSHLOCK *)(this + 46);
  v5 = a2;
  if ( this != (struct _KTHREAD **)-368LL && this[47] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0) )
  {
    DXGPUSHLOCK::LogEvent(v4, v9, v10);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0);
  }
  *((_QWORD *)v4 + 1) = KeGetCurrentThread();
  if ( *a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9627;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE == *ReachedEnd", 9627LL, 0LL, 0LL, 0LL, 0LL);
  }
  v11 = *a3;
  v12 = v5;
  v13 = *((_DWORD *)this + v5 + 362);
  v14 = (_DWORD)v11 == v13;
  if ( (unsigned int)v11 < v13 )
  {
    v17 = this[v5 + 165];
    v18 = *a3;
    do
    {
      if ( *((_QWORD *)v17 + v18) )
      {
        break;
      }
      v11 = v18 + 1;
      *a3 = v11;
      ++v18;
    }
    while ( (unsigned int)v11 < v13 );
    v14 = (_DWORD)v11 == v13;
  }
  if ( v14 )
  {
    *a4 = 1;
    v15 = 0LL;
  }
  else
  {
    v15 = *((_QWORD *)this[v5 + 165] + v11);
    if ( !v15 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9642;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pAllocation", 9642LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *a3 != ((*(_DWORD *)(v15 + 72) >> 1) & 0x3FF) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9643;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"*Iterator == pAllocation->m_DirectFlipIndex",
        9643LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*((_DWORD *)this + v12 + 378) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9644;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"0 != m_DirectFlipAllocationCount[VidPnSourceId]",
        9644LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_DWORD *)this + v12 + 362) == ++*a3 )
    {
      *a4 = 1;
    }
    if ( !*(_QWORD *)(v15 + 40) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9659;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NULL != pAllocation->m_pOwningResource",
        9659LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DxgkReferenceDxgAllocation((_EX_RUNDOWN_REF *)v15);
    DxgkReferenceDxgResource(*(_EX_RUNDOWN_REF **)(v15 + 40));
  }
  *((_QWORD *)v4 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v4, 0);
  KeLeaveCriticalRegion();
  return (struct DXGALLOCATION *)v15;
}
