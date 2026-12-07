/*
 * XREFs of WdipSemAllocatePool
 * Callers:
 *     WdipSemFastAllocate
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall WdipSemAllocatePool(int a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v2; // ebx
  __int64 v3; // rsi
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rdi
  int v7; // ecx
  _QWORD *Pool2; // rax
  signed __int64 v9; // rdx
  ULONG_PTR v10; // rtt
  _QWORD *v12; // rcx

  CurrentThread = KeGetCurrentThread();
  v2 = (a1 + 15) & 0xFFFFFFF0;
  --CurrentThread->KernelApcDisable;
  v3 = 0LL;
  v4 = KeAbPreAcquire((__int64)&qword_140E28E00, 0LL, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E28E00, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E28E00, (char *)v4, (__int64)&qword_140E28E00);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v7 = dword_140E28DF0;
  if ( v2 > dword_140E28DF0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'sIDW');
    if ( !Pool2 )
    {
      goto LABEL_7;
    }
    v12 = (_QWORD *)qword_140E28DE8;
    if ( *(PVOID **)qword_140E28DE8 != &WdipSemPool )
    {
      __fastfail(3u);
    }
    Pool2[1] = qword_140E28DE8;
    *Pool2 = &WdipSemPool;
    *v12 = Pool2;
    v7 = 4080;
    qword_140E28DE8 = (__int64)Pool2;
    qword_140E28DF8 = (__int64)(Pool2 + 2);
  }
  v3 = qword_140E28DF8;
  qword_140E28DF8 += v2;
  dword_140E28DF0 = v7 - v2;
LABEL_7:
  _m_prefetchw(&qword_140E28E00);
  v9 = qword_140E28E00 - 16;
  if ( (qword_140E28E00 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v9 = 0LL;
  }
  if ( (qword_140E28E00 & 2) != 0
    || (v10 = qword_140E28E00,
        v10 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E28E00, v9, qword_140E28E00)) )
  {
    ExfReleasePushLock(&qword_140E28E00);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E28E00);
  KeLeaveCriticalRegion();
  return v3;
}
