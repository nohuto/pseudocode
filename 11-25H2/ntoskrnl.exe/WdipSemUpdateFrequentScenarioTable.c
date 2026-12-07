/*
 * XREFs of WdipSemUpdateFrequentScenarioTable
 * Callers:
 *     WdipSemLogInflightLimitExceededInformation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemFastAllocate
 */

__int64 __fastcall WdipSemUpdateFrequentScenarioTable(_SLIST_ENTRY *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v3; // ebx
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rdi
  PSLIST_ENTRY v7; // rax
  signed __int64 v8; // rdx
  ULONG_PTR v9; // rtt

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire((__int64)&qword_140F026C8, 0LL, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F026C8, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F026C8, (char *)v4, (__int64)&qword_140F026C8);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  if ( a1 )
  {
    if ( (unsigned int)dword_140F026C0 < 0x80 )
    {
      v7 = WdipSemFastAllocate(5, 24);
      if ( v7 )
      {
        *v7 = *a1;
        v7[1].Next = a1[1].Next;
        WdipSemFrequentScenarioTable[dword_140F026C0++] = v7;
      }
      else
      {
        v3 = -1073741670;
      }
    }
    else
    {
      v3 = -1073741823;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  _m_prefetchw(&qword_140F026C8);
  v8 = qword_140F026C8 - 16;
  if ( (qword_140F026C8 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v8 = 0LL;
  }
  if ( (qword_140F026C8 & 2) != 0
    || (v9 = qword_140F026C8,
        v9 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F026C8, v8, qword_140F026C8)) )
  {
    ExfReleasePushLock(&qword_140F026C8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F026C8);
  KeLeaveCriticalRegion();
  return v3;
}
