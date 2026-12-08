/*
 * XREFs of ObHandleRevocationBlockAddObject
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseRundownProtection_0
 *     Feature_2460356921__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 */

void __fastcall ObHandleRevocationBlockAddObject(_EX_RUNDOWN_REF *a1, __int64 a2)
{
  char v3; // r14
  unsigned __int64 v4; // rdi
  BOOLEAN v5; // al
  struct _KTHREAD *CurrentThread; // rcx
  _EX_RUNDOWN_REF *v7; // rsi
  BOOLEAN v8; // r12
  __int64 *v9; // rax
  __int64 *v10; // rbp
  _EX_RUNDOWN_REF **Count; // rax
  signed __int64 v12; // rax
  signed __int64 v13; // rdx
  unsigned __int64 v14; // rtt

  v3 = 0;
  v4 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(a2 - 48);
  if ( (unsigned int)Feature_2460356921__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 16), (signed __int64)a1, 0LL)
      && _InterlockedIncrement64((volatile signed __int64 *)&a1[4]) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    v5 = ExAcquireRundownProtection_0(a1 + 3);
    CurrentThread = KeGetCurrentThread();
    v7 = a1 + 2;
    v8 = v5;
    --CurrentThread->KernelApcDisable;
    v9 = KeAbPreAcquire((__int64)&a1[2], 0LL);
    v10 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&a1[2], 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&a1[2].Count, (char *)v9, (__int64)&a1[2]);
    }
    if ( v10 )
    {
      *((_BYTE *)v10 + 10) = 1;
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 16), (signed __int64)a1, 0LL) )
    {
      Count = (_EX_RUNDOWN_REF **)a1[1].Count;
      if ( *Count != a1 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v4 = a1;
      v3 = 1;
      *(_QWORD *)(v4 + 8) = Count;
      *Count = (_EX_RUNDOWN_REF *)v4;
      a1[1].Count = v4;
    }
    _m_prefetchw(v7);
    v12 = v7->Count;
    v13 = v7->Count - 16;
    if ( (v7->Count & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v13 = 0LL;
    }
    if ( (v12 & 2) != 0
      || (v14 = v7->Count, v14 != _InterlockedCompareExchange64((volatile signed __int64 *)v7, v13, v12)) )
    {
      ExfReleasePushLock(&a1[2].Count);
    }
    KeAbPostRelease((ULONG_PTR)&a1[2]);
    KeLeaveCriticalRegion();
    if ( v8 && !v3 )
    {
      ExReleaseRundownProtection_0(a1 + 3);
    }
  }
}
