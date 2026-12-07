/*
 * XREFs of ObMakeTemporaryObject
 * Callers:
 *     IoCreateDriver
 *     IoDeleteDevice
 *     IoDeleteDriver
 *     IopCompleteUnloadOrDelete
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 *     IopUnloadDriver
 *     IovpUnloadDriver
 *     NtMakeTemporaryObject
 *     ObpDirectoryTeardownCallback
 *     ObShutdownSystem
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObpDeleteNameCheck
 */

void __stdcall ObMakeTemporaryObject(PVOID Object)
{
  struct _KTHREAD *CurrentThread; // rax
  char *v2; // rsi
  unsigned __int64 *v3; // rbx
  __int64 *v4; // rax
  __int64 *v5; // rdi
  signed __int64 v6; // rax
  signed __int64 v7; // rdx
  unsigned __int64 v8; // rtt

  CurrentThread = KeGetCurrentThread();
  v2 = (char *)Object - 48;
  v3 = (unsigned __int64 *)((char *)Object - 32);
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire((__int64)v3, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, (char *)v4, (__int64)v3);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v2[27] &= ~0x10u;
  _m_prefetchw(v3);
  v6 = *v3;
  v7 = *v3 - 16;
  if ( (*v3 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v7 = 0LL;
  }
  if ( (v6 & 2) != 0 || (v8 = *v3, v8 != _InterlockedCompareExchange64((volatile signed __int64 *)v3, v7, v6)) )
  {
    ExfReleasePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegion();
  ObpDeleteNameCheck((__int64)v2);
}
