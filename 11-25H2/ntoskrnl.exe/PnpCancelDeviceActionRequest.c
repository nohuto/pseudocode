/*
 * XREFs of PnpCancelDeviceActionRequest
 * Callers:
 *     PiCMDeviceAction
 *     PiControlGetSetDeviceStatus
 *     PiQueueDeviceRequest
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall PnpCancelDeviceActionRequest(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v2; // rbx
  __int64 *v4; // rax
  __int64 *v5; // rdi
  signed __int64 v6; // rax
  signed __int64 v7; // rdx
  unsigned __int64 v8; // rtt

  CurrentThread = KeGetCurrentThread();
  v2 = (unsigned __int64 *)(a1 + 88);
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire(a1 + 88, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v4, (__int64)v2);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  *(_BYTE *)(a1 + 96) = 1;
  _m_prefetchw(v2);
  v6 = *v2;
  v7 = *v2 - 16;
  if ( (*v2 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v7 = 0LL;
  }
  if ( (v6 & 2) != 0 || (v8 = *v2, v8 != _InterlockedCompareExchange64((volatile signed __int64 *)v2, v7, v6)) )
  {
    ExfReleasePushLock(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KeLeaveCriticalRegion();
}
