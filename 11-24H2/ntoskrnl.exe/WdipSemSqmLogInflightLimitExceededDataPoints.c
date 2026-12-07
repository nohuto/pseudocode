/*
 * XREFs of WdipSemSqmLogInflightLimitExceededDataPoints
 * Callers:
 *     WdipTimeoutCheckRoutine
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemFreeFrequentScenarioTable
 *     WdipSemGetGuidKey
 *     WdipSemSqmAddToStream
 *     WdipSemSqmIncrementDword
 */

__int64 WdipSemSqmLogInflightLimitExceededDataPoints()
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v1; // ebx
  __int64 *v2; // rax
  __int64 v3; // rcx
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  __int64 v6; // rdi
  signed __int64 v7; // rdx
  ULONG_PTR v8; // rtt
  NTSTATUS v10; // eax
  __int64 *v11; // rsi
  __int64 v12; // rbx
  unsigned int v13; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v14[4]; // [rsp+28h] [rbp-20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v13 = 0;
  v1 = 0;
  --CurrentThread->KernelApcDisable;
  v2 = KeAbPreAcquire((__int64)&qword_140F00368, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F00368, 0LL);
  v5 = v2;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F00368, (char *)v2, (__int64)&qword_140F00368);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = (unsigned int)dword_140F00360;
  if ( dword_140F00360 )
  {
    v10 = WdipSemSqmIncrementDword(v3, dword_140F00360);
    if ( v10 >= 0 )
    {
      v1 = v10;
    }
    if ( (_DWORD)v6 )
    {
      v11 = WdipSemFrequentScenarioTable;
      do
      {
        v12 = *v11;
        if ( (int)WdipSemGetGuidKey(*v11, &v13) >= 0 )
        {
          v14[0] = v13;
          v14[1] = *(unsigned __int16 *)(v12 + 16);
          v14[2] = *(_DWORD *)(v12 + 20);
          v1 = WdipSemSqmAddToStream((_DWORD *)0x426, 3u, (ULONGLONG)v14);
          if ( v1 < 0 )
          {
            v1 = 0;
          }
        }
        else
        {
          v1 = 0;
        }
        ++v11;
        --v6;
      }
      while ( v6 );
    }
  }
  WdipSemFreeFrequentScenarioTable();
  _m_prefetchw(&qword_140F00368);
  v7 = qword_140F00368 - 16;
  if ( (qword_140F00368 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v7 = 0LL;
  }
  if ( (qword_140F00368 & 2) != 0
    || (v8 = qword_140F00368,
        v8 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F00368, v7, qword_140F00368)) )
  {
    ExfReleasePushLock(&qword_140F00368);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F00368);
  KeLeaveCriticalRegion();
  return (unsigned int)v1;
}
