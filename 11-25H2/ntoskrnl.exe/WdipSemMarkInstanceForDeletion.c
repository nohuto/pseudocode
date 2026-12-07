/*
 * XREFs of WdipSemMarkInstanceForDeletion
 * Callers:
 *     WdipSemDisableScenario
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemQueryEnabledInstanceTable
 */

__int64 *__fastcall WdipSemMarkInstanceForDeletion(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rbx
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rdi
  __int64 *EnabledInstanceTable; // rax
  signed __int64 v8; // rdx
  ULONG_PTR v9; // rtt

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire((__int64)&qword_140F00298, 0LL, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F00298, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F00298, (char *)v4, (__int64)&qword_140F00298);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  if ( a1 )
  {
    EnabledInstanceTable = WdipSemQueryEnabledInstanceTable(a1);
    v3 = EnabledInstanceTable;
    if ( EnabledInstanceTable )
    {
      if ( *((_DWORD *)EnabledInstanceTable + 11) )
      {
        v3 = 0LL;
      }
      else
      {
        *((_DWORD *)EnabledInstanceTable + 11) = 1;
      }
    }
  }
  _m_prefetchw(&qword_140F00298);
  v8 = qword_140F00298 - 16;
  if ( (qword_140F00298 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v8 = 0LL;
  }
  if ( (qword_140F00298 & 2) != 0
    || (v9 = qword_140F00298,
        v9 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F00298, v8, qword_140F00298)) )
  {
    ExfReleasePushLock(&qword_140F00298);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F00298);
  KeLeaveCriticalRegion();
  return v3;
}
