/*
 * XREFs of ?ReportDestructionComplete@DXGDEVICE@@AEAAXXZ
 * Callers:
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::ReportDestructionComplete(DXGDEVICE *this)
{
  DXGPUSHLOCK *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (DXGDEVICE *)((char *)this + 176);
  if ( this != (DXGDEVICE *)-176LL && *((struct _KTHREAD **)this + 23) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v1, 0) )
  {
    DXGPUSHLOCK::LogEvent(v1, v3, v4);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v1, 0);
  }
  *((_QWORD *)v1 + 1) = KeGetCurrentThread();
  if ( --*((_DWORD *)this + 480) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1271;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_OutstandingDeferredDestroys >= 0",
      1271LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_DWORD *)this + 480) )
  {
    KeSetEvent(*((PRKEVENT *)this + 241), 0, 0);
  }
  *((_QWORD *)v1 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
}
