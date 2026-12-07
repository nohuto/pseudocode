/*
 * XREFs of WdipSemDisableContextProvider
 * Callers:
 *     WdipSemDisableContextProviders
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemCaptureState
 *     WdipSemEnableDisableTrace
 */

__int64 __fastcall WdipSemDisableContextProvider(__int64 a1, char a2)
{
  struct _KTHREAD *CurrentThread; // rax
  int v5; // esi
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rbx
  __int64 v9; // rbx
  unsigned __int16 v10; // cx
  signed __int64 v12; // rdx
  ULONG_PTR v13; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = 0;
  v6 = KeAbPreAcquire((__int64)&qword_140F02388, 0LL, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F02388, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F02388, (char *)v6, (__int64)&qword_140F02388);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  if ( a1 )
  {
    WdipSemCaptureState(a1, a2);
    if ( *(_DWORD *)(a1 + 32) != 1 )
    {
      v9 = *(_QWORD *)(a1 + 40);
      v10 = _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId);
      if ( (*(_DWORD *)(v9 + 72))-- == 1 )
      {
        if ( *(_DWORD *)(v9 + 40) )
        {
          v5 = WdipSemEnableDisableTrace(v10, a1, *(_BYTE *)(v9 + 16), *(_QWORD *)(v9 + 24), *(_DWORD *)(v9 + 32), 1u);
          if ( v5 >= 0 )
          {
            *(_BYTE *)(v9 + 48) = *(_BYTE *)(v9 + 16);
            *(_QWORD *)(v9 + 56) = *(_QWORD *)(v9 + 24);
            *(_DWORD *)(v9 + 64) = *(_DWORD *)(v9 + 32);
          }
        }
        else
        {
          v5 = WdipSemEnableDisableTrace(v10, a1, 0, 0LL, 0, 0);
          if ( v5 >= 0 )
          {
            *(_OWORD *)(v9 + 48) = 0LL;
            *(_OWORD *)(v9 + 64) = 0LL;
          }
        }
      }
    }
  }
  else
  {
    v5 = -1073741811;
  }
  _m_prefetchw(&qword_140F02388);
  v12 = qword_140F02388 - 16;
  if ( (qword_140F02388 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v12 = 0LL;
  }
  if ( (qword_140F02388 & 2) != 0
    || (v13 = qword_140F02388,
        v13 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F02388, v12, qword_140F02388)) )
  {
    ExfReleasePushLock(&qword_140F02388);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F02388);
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
