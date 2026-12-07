/*
 * XREFs of WdipSemEnableContextProvider
 * Callers:
 *     WdipSemEnableContextProviders
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemEnableDisableTrace
 */

__int64 __fastcall WdipSemEnableContextProvider(__int64 a1)
{
  int v1; // esi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rbx
  __int64 v7; // rbx
  unsigned __int8 v8; // bp
  unsigned __int8 v9; // al
  int v10; // edx
  __int64 v11; // r15
  int v12; // r14d
  signed __int64 v13; // rdx
  ULONG_PTR v14; // rtt

  v1 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire((__int64)&qword_140F022A8, 0LL, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F022A8, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F022A8, (char *)v4, (__int64)&qword_140F022A8);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 32) != 1 )
    {
      v7 = *(_QWORD *)(a1 + 40);
      v8 = *(_BYTE *)(a1 + 18);
      v9 = *(_BYTE *)(v7 + 48);
      v10 = *(_DWORD *)(v7 + 64);
      if ( v8 <= v9 )
      {
        v8 = *(_BYTE *)(v7 + 48);
      }
      v11 = *(_QWORD *)(a1 + 24) | *(_QWORD *)(v7 + 56);
      v12 = *(_DWORD *)(a1 + 36) | v10;
      if ( *(_BYTE *)(v7 + 69) && v11 == *(_QWORD *)(v7 + 56) && v8 == v9 && v12 == v10 )
      {
        ++*(_DWORD *)(v7 + 72);
      }
      else
      {
        v1 = WdipSemEnableDisableTrace(
               _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId),
               a1,
               v8,
               *(_QWORD *)(a1 + 24) | *(_QWORD *)(v7 + 56),
               v12,
               1u);
        if ( v1 >= 0 )
        {
          ++*(_DWORD *)(v7 + 72);
          *(_BYTE *)(v7 + 69) = 1;
          *(_QWORD *)(v7 + 56) = v11;
          *(_BYTE *)(v7 + 48) = v8;
          *(_DWORD *)(v7 + 64) = v12;
        }
      }
    }
  }
  else
  {
    v1 = -1073741811;
  }
  _m_prefetchw(&qword_140F022A8);
  v13 = qword_140F022A8 - 16;
  if ( (qword_140F022A8 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v13 = 0LL;
  }
  if ( (qword_140F022A8 & 2) != 0
    || (v14 = qword_140F022A8,
        v14 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F022A8, v13, qword_140F022A8)) )
  {
    ExfReleasePushLock(&qword_140F022A8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F022A8);
  KeLeaveCriticalRegion();
  return (unsigned int)v1;
}
