/*
 * XREFs of WdipSemActivateInstance
 * Callers:
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall WdipSemActivateInstance(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rbx
  signed __int64 v6; // rdx
  ULONG_PTR v7; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)&qword_140F023B8, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F023B8, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F023B8, (char *)v3, (__int64)&qword_140F023B8);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  *(_DWORD *)(a1 + 44) = 0;
  _m_prefetchw(&qword_140F023B8);
  v6 = qword_140F023B8 - 16;
  if ( (qword_140F023B8 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v6 = 0LL;
  }
  if ( (qword_140F023B8 & 2) != 0
    || (v7 = qword_140F023B8,
        v7 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F023B8, v6, qword_140F023B8)) )
  {
    ExfReleasePushLock(&qword_140F023B8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F023B8);
  KeLeaveCriticalRegion();
}
