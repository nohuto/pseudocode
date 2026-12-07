/*
 * XREFs of ?UnpinDeviceResources@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?DisablePinnedHardware@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DisablePinnedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::UnpinDeviceResources(struct _KTHREAD **this)
{
  DXGPUSHLOCK *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _KTHREAD *i; // rdi
  struct DXGALLOCATION *j; // rsi
  __int64 v7; // rcx
  _BYTE v8[16]; // [rsp+50h] [rbp-18h] BYREF

  v1 = (DXGPUSHLOCK *)(this + 30);
  if ( this != (struct _KTHREAD **)-240LL && this[31] == KeGetCurrentThread() )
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
  for ( i = this[7]; i; i = (struct _KTHREAD *)*((_QWORD *)i + 5) )
  {
    v7 = *((_QWORD *)this[2] + 2);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v7 + 184)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v7 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 513;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
        513LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (struct _KTHREAD *)((char *)i + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
    for ( j = (struct DXGALLOCATION *)*((_QWORD *)i + 3); j; j = (struct DXGALLOCATION *)*((_QWORD *)j + 8) )
    {
      DXGDEVICE::DisablePinnedAllocation((DXGDEVICE *)this, j);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v8);
  }
  *((_QWORD *)v1 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
}
